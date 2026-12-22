/* Heartbeat LED (PB0) and crash checks.
 *
 *   Slow blink   all is well
 *   Fast blink   crash. Pause the debugger and look at crash_reason and crash_task
 *   Frozen LED   the code is stuck, or a task never gives up the CPU.
 *                Pause the debugger: the call stack shows where
 *
 * The stack overflow hook is not here: CubeMX2 writes it in mx_freertos_app.c.
 */
#include "FreeRTOS.h"
#include "task.h"
#include "mx_gpio_default.h"

const char *volatile crash_reason = "none";
char        crash_task[configMAX_TASK_NAME_LEN];

static void heartbeat_task(void *arg)
{
  (void)arg;

  for (;;) {
    HAL_GPIO_TogglePin(HEARTBEAT_PORT, HEARTBEAT_PIN);
    vTaskDelay(pdMS_TO_TICKS(500));
  }
}

void heartbeat_start(void)
{
  /* Just above idle, so a task that hogs the CPU stops the blink. 256 words = 1 KB. */
  BaseType_t ok = xTaskCreate(heartbeat_task, "heartbeat", 256, NULL, tskIDLE_PRIORITY + 1, NULL);
  configASSERT(ok == pdPASS);
}

static void crash(const char *reason, const char *task_name)
{
  taskDISABLE_INTERRUPTS();

  crash_reason = reason;
  for (uint32_t i = 0; i < sizeof crash_task - 1U && task_name[i] != '\0'; i++) {
    crash_task[i] = task_name[i];
  }

  for (;;) {
    HAL_GPIO_TogglePin(HEARTBEAT_PORT, HEARTBEAT_PIN);
    for (volatile uint32_t i = 0; i < 1000000U; i++) { }
  }
}

static const char *running_task(void)
{
  return (xTaskGetSchedulerState() == taskSCHEDULER_NOT_STARTED) ? "before start" : pcTaskGetName(NULL);
}

/* FreeRTOS calls this when its heap is full. Weak: if CubeMX2 writes its own, that one is used. */
__attribute__((weak)) void vApplicationMallocFailedHook(void)
{
  crash("out of heap", running_task());
}

/* The CPU comes here on a serious error, including a task that runs past the end of its stack. */
void HardFault_Handler(void)
{
  crash((SCB->CFSR & SCB_CFSR_STKOF_Msk) ? "stack overflow" : "hard fault", running_task());
}