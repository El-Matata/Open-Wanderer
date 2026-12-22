/* Rotary encoder: TIM2 counts the turns (PA15, PB3), the click is on PB8 (high = pressed).
 *
 *   encoder_position   goes up or down by 1 for each click of rotation
 *   encoder_clicks     goes up by 1 for each press
 *
 * To see them, add both to the debugger's live watch.
 * Direction reversed? In CubeMX2, set the polarity of TIM2 channel 1 (only) to Falling.
 */
#include <stdbool.h>
#include "FreeRTOS.h"
#include "task.h"
#include "mx_tim2.h"
#include "mx_gpio_default.h"

volatile int32_t  encoder_position;
volatile uint32_t encoder_clicks;

static void encoder_task(void *arg)
{
  bool pressed = false;
  bool last    = false;
  (void)arg;

  for (;;) {
    /* TIM2 counts 4 per click of rotation. Adding 2 rounds to the nearest click,
       so contact bounce at rest cannot change the position. */
    int32_t count = (int32_t)HAL_TIM_GetCounter(mx_tim2_gethandle());
    encoder_position = (count + 2) >> 2;

    /* A change on the switch counts only if two readings, 10 ms apart, agree. */
    bool now = (HAL_GPIO_ReadPin(ENC_CLICK_PORT, ENC_CLICK_PIN) == HAL_GPIO_PIN_SET);
    if (now == last && now != pressed) {
      pressed = now;
      if (pressed) {
        encoder_clicks = encoder_clicks + 1U;
      }
    }
    last = now;

    vTaskDelay(pdMS_TO_TICKS(10));
  }
}

void encoder_start(void)
{
  hal_tim_handle_t *tim = mx_tim2_gethandle();

  /* CubeMX2 only configures TIM2. It starts counting here. */
  hal_status_t started = HAL_TIM_IC_StartChannel(tim, HAL_TIM_CHANNEL_1);
  configASSERT(started == HAL_OK);
  started = HAL_TIM_IC_StartChannel(tim, HAL_TIM_CHANNEL_2);
  configASSERT(started == HAL_OK);
  started = HAL_TIM_Start(tim);
  configASSERT(started == HAL_OK);

  BaseType_t ok = xTaskCreate(encoder_task, "encoder", 256, NULL, 2, NULL);  /* 256 words = 1 KB */
  configASSERT(ok == pdPASS);
}