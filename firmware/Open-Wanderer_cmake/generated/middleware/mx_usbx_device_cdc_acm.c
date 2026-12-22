/**
  ******************************************************************************
  * @file    mx_usbx_device_cdc_acm.c
  * @brief   USBX Device CDC ACM applicative source file
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025-2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the mx_usbx_license.md file
  * in the same directory as the generated code.
  * If no mx_usbx_license.md file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */

/* Includes ------------------------------------------------------------------*/
#include "mx_usbx_device_cdc_acm.h"

void vcom_open(void *inst);
void vcom_close(void);

/* Called when the PC configures the port */
VOID usbd_cdc_acm_activate(VOID *cdc_acm_instance)
{
  vcom_open(cdc_acm_instance);
}

/* Called when the port is disconnected */
VOID usbd_cdc_acm_deactivate(VOID *cdc_acm_instance)
{
  UX_PARAMETER_NOT_USED(cdc_acm_instance);
  vcom_close();
}

/* Called when the PC changes the serial settings (baud rate, DTR...) */
VOID usbd_cdc_acm_ParameterChange(VOID *cdc_acm_instance)
{
  UX_PARAMETER_NOT_USED(cdc_acm_instance);
}