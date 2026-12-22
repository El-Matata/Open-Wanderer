/**
  ******************************************************************************
  * @file           : mx_gpio_default.h
  * @brief          : Header for mx_gpio_default.c file.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the mx_stm32c5xx_hal_drivers_license.md file
  * in the same directory as the generated code.
  * If no mx_stm32c5xx_hal_drivers_license.md file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef MX_GPIO_DEFAULT_H
#define MX_GPIO_DEFAULT_H

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus */

/* Includes ------------------------------------------------------------------*/
#include "stm32_hal.h"
#include "mx_def.h"

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/******************************************************************************/
/* Exported defines for gpio_default in HAL layer                             */
/******************************************************************************/

/* GPIO pin aliases for PA0 */
#define LORA_DIO1_PORT                                  HAL_GPIOA
#define LORA_DIO1_PIN                                   HAL_GPIO_PIN_0

/* GPIO pin aliases for PA1 */
#define LORA_BUSY_PORT                                  HAL_GPIOA
#define LORA_BUSY_PIN                                   HAL_GPIO_PIN_1

/* GPIO pin aliases for PA2 */
#define VBUS_SENSE_PORT                                 HAL_GPIOA
#define VBUS_SENSE_PIN                                  HAL_GPIO_PIN_2

/* GPIO pin aliases for PA4 */
#define LORA_NSS_PORT                                   HAL_GPIOA
#define LORA_NSS_PIN                                    HAL_GPIO_PIN_4
#define LORA_NSS_INIT_STATE                             HAL_GPIO_PIN_SET
#define LORA_NSS_ACTIVE_STATE                           HAL_GPIO_PIN_RESET
#define LORA_NSS_INACTIVE_STATE                         HAL_GPIO_PIN_SET

/* GPIO pin aliases for PA8 */
#define TFT_CS_PORT                                     HAL_GPIOA
#define TFT_CS_PIN                                      HAL_GPIO_PIN_8
#define TFT_CS_INIT_STATE                               HAL_GPIO_PIN_SET
#define TFT_CS_ACTIVE_STATE                             HAL_GPIO_PIN_RESET
#define TFT_CS_INACTIVE_STATE                           HAL_GPIO_PIN_SET

/* GPIO pin aliases for PA9 */
#define SD_CS_PORT                                      HAL_GPIOA
#define SD_CS_PIN                                       HAL_GPIO_PIN_9
#define SD_CS_INIT_STATE                                HAL_GPIO_PIN_SET
#define SD_CS_ACTIVE_STATE                              HAL_GPIO_PIN_RESET
#define SD_CS_INACTIVE_STATE                            HAL_GPIO_PIN_SET

/* GPIO pin aliases for PB0 */
#define HEARTBEAT_PORT                                  HAL_GPIOB
#define HEARTBEAT_PIN                                   HAL_GPIO_PIN_0
#define HEARTBEAT_INIT_STATE                            HAL_GPIO_PIN_RESET
#define HEARTBEAT_ACTIVE_STATE                          HAL_GPIO_PIN_SET
#define HEARTBEAT_INACTIVE_STATE                        HAL_GPIO_PIN_RESET

/* GPIO pin aliases for PB8-BOOT0 */
#define ENC_CLICK_PORT                                  HAL_GPIOB
#define ENC_CLICK_PIN                                   HAL_GPIO_PIN_8

/* GPIO pin aliases for PB15 */
#define TFT_RST_PORT                                    HAL_GPIOB
#define TFT_RST_PIN                                     HAL_GPIO_PIN_15
#define TFT_RST_INIT_STATE                              HAL_GPIO_PIN_SET
#define TFT_RST_ACTIVE_STATE                            HAL_GPIO_PIN_RESET
#define TFT_RST_INACTIVE_STATE                          HAL_GPIO_PIN_SET

/* GPIO pin aliases for PC14-OSC32_IN(OSC32_IN) */
#define TFT_DC_PORT                                     HAL_GPIOC
#define TFT_DC_PIN                                      HAL_GPIO_PIN_14
#define TFT_DC_INIT_STATE                               HAL_GPIO_PIN_RESET
#define TFT_DC_ACTIVE_STATE                             HAL_GPIO_PIN_SET
#define TFT_DC_INACTIVE_STATE                           HAL_GPIO_PIN_RESET

/* GPIO pin aliases for PH1-OSC_OUT(PH1) */
#define LORA_NRST_PORT                                  HAL_GPIOH
#define LORA_NRST_PIN                                   HAL_GPIO_PIN_1
#define LORA_NRST_INIT_STATE                            HAL_GPIO_PIN_SET
#define LORA_NRST_ACTIVE_STATE                          HAL_GPIO_PIN_RESET
#define LORA_NRST_INACTIVE_STATE                        HAL_GPIO_PIN_SET

/* Exported macros -----------------------------------------------------------*/
/* Exported variables --------------------------------------------------------*/
/* Exported functions ------------------------------------------------------- */
/******************************************************************************/
/* Exported functions for gpio_default in HAL layer                           */
/******************************************************************************/
/**
  * @brief mx_gpio_default init function
  * This function configures the hardware resources used in this example
  * @retval 0  GPIO group correctly initialized
  * @retval -1 Issue detected during GPIO group initialization
  */
system_status_t mx_gpio_default_init(void);

/**
  * @brief  De-initialize gpio_default instance.
  */
system_status_t mx_gpio_default_deinit(void);

/**
  * @brief  Get the EXTI0 object.
  * @retval Pointer on the EXTI0 Handle
  */
hal_exti_handle_t *mx_gpio_default_exti0_gethandle(void);

/******************************************************************************/
/*                            EXTI Line0 interrupt                            */
/******************************************************************************/
void EXTI0_IRQHandler(void);

#ifdef __cplusplus
}
#endif /* __cplusplus */

#endif /* MX_GPIO_DEFAULT_H */
