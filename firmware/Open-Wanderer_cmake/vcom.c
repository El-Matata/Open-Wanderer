#include "FreeRTOS.h"
#include "task.h"
#include "ux_api.h"
#include "ux_device_class_cdc_acm.h"

static UX_SLAVE_CLASS_CDC_ACM * volatile cdc;

void vcom_open(void *inst) { cdc = inst; }
void vcom_close(void)      { cdc = UX_NULL; }

static void vcom_task(void *arg)
{
  static UCHAR buf[64];
  ULONG len, sent;
  (void)arg;

  for (;;) {
    UX_SLAVE_CLASS_CDC_ACM *port = cdc;
    if (port != UX_NULL &&
        ux_device_class_cdc_acm_read(port, buf, sizeof buf, &len) == UX_SUCCESS) {
      if (len) ux_device_class_cdc_acm_write(port, buf, len, &sent);
    } else {
      vTaskDelay(pdMS_TO_TICKS(10));   /* not connected yet */
    }
  }
}

void vcom_start(void)
{
  BaseType_t ok = xTaskCreate(vcom_task, "vcom", 512, NULL, 5, NULL);  /* 512 words = 2 KB */
  configASSERT(ok == pdPASS);
}