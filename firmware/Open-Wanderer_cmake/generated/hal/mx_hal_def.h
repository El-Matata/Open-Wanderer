/**
  ******************************************************************************
  * @file           : mx_hal_def.h
  * @brief          : Exporting peripherals initialization
  *                   Include entry for the target folder to the application.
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
#ifndef MX_HAL_DEF_H
#define MX_HAL_DEF_H

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus */

/* Includes ------------------------------------------------------------------*/
#include "mx_def.h"
#include "stm32_hal.h"
#include "mx_adc1.h"
#include "mx_cortex_debug.h"
#include "mx_cortex_mpu.h"
#include "mx_cortex_nvic.h"
#include "mx_crs.h"
#include "mx_gpio_default.h"
#include "mx_icache.h"
#include "mx_lptim1.h"
#include "mx_usb_drd_fs.h"
#include "mx_rcc.h"
#include "mx_spi1.h"
#include "mx_spi3.h"
#include "mx_tim1.h"
#include "mx_tim6.h"
/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/* Exported macros -----------------------------------------------------------*/

/* ########### Aliases to initialization functions ########### */

  /* ***********************************************************
      ADC1: aliases for initialization functions
    *********************************************************** */

/**
  * @brief  Initialize the mx_adc1 with HAL layer
  *         Name of the User label:
  *                   VBAT_SENSE
  * @retval hal_adc_handle_t Pointer on the handle on the ADC1 instance
  */
#define vbat_sense_init mx_adc1_init

  /* *************************************************************
    Cortex_DEBUG: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_cortex_debug_init
    ************************************************************* */

  /* *************************************************************
    Cortex_MPU: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_cortex_mpu_init
    ************************************************************* */

  /* *************************************************************
    Cortex_NVIC: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_cortex_nvic_init
    ************************************************************* */

  /* *************************************************************
    CRS: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_crs_init
    ************************************************************* */

  /* *************************************************************
    gpio_default: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_gpio_default_init
    ************************************************************* */

  /* *************************************************************
    ICACHE: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_icache_init
    ************************************************************* */

  /* *************************************************************
    LPTIM1: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_lptim1_init
    ************************************************************* */

  /* *************************************************************
    USB_DRD_FS_DEVICE: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_usb_drd_fs_device_init
    ************************************************************* */

  /* *************************************************************
    RCC: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_rcc_init
    ************************************************************* */

  /* ***********************************************************
      SPI1: aliases for initialization functions
    *********************************************************** */

/**
  * @brief  Initialize the mx_spi1 with HAL layer
  *         Name of the User label:
  *                   LORA
  * @retval hal_spi_handle_t Pointer on the handle on the SPI1 instance
  */
#define lora_init mx_spi1_init

  /* ***********************************************************
      SPI3: aliases for initialization functions
    *********************************************************** */

/**
  * @brief  Initialize the mx_spi3 with HAL layer
  *         Name of the User label:
  *                   DISPLAY
  * @retval hal_spi_handle_t Pointer on the handle on the SPI3 instance
  */
#define display_init mx_spi3_init

  /* *************************************************************
    TIM1: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_tim1_init
    ************************************************************* */

  /* *************************************************************
    TIM6: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_tim6_init
    ************************************************************* */

/* ########################################################### */

/* ########### Aliases to De-Initialization functions ########### */

  /* ***********************************************************
      ADC1: aliases for De-Initialization functions
    *********************************************************** */

/**
  * @brief  De-Initialize the mx_adc1 with HAL layer
  *         Name of the User label:
  *                   VBAT_SENSE
  */
#define vbat_sense_deinit mx_adc1_deinit

  /* *************************************************************
    Cortex_DEBUG: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_cortex_debug_deinit
    ************************************************************* */

  /* *************************************************************
    Cortex_MPU: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_cortex_mpu_deinit
    ************************************************************* */

  /* *************************************************************
    Cortex_NVIC: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_cortex_nvic_deinit
    ************************************************************* */

  /* *************************************************************
    CRS: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_crs_deinit
    ************************************************************* */

  /* *************************************************************
    gpio_default: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_gpio_default_deinit
    ************************************************************* */

  /* *************************************************************
    ICACHE: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_icache_deinit
    ************************************************************* */

  /* *************************************************************
    LPTIM1: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_lptim1_deinit
    ************************************************************* */

  /* *************************************************************
    USB_DRD_FS_DEVICE: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_usb_drd_fs_device_deinit
    ************************************************************* */

  /* *************************************************************
    RCC: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_rcc_deinit
    ************************************************************* */

  /* ***********************************************************
      SPI1: aliases for De-Initialization functions
    *********************************************************** */

/**
  * @brief  De-Initialize the mx_spi1 with HAL layer
  *         Name of the User label:
  *                   LORA
  */
#define lora_deinit mx_spi1_deinit

  /* ***********************************************************
      SPI3: aliases for De-Initialization functions
    *********************************************************** */

/**
  * @brief  De-Initialize the mx_spi3 with HAL layer
  *         Name of the User label:
  *                   DISPLAY
  */
#define display_deinit mx_spi3_deinit

  /* *************************************************************
    TIM1: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_tim1_deinit
    ************************************************************* */

  /* *************************************************************
    TIM6: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_tim6_deinit
    ************************************************************* */

/* ########################################################### */

/* ########### Aliases to get HAL handle functions ########### */

  /* ***********************************************************
      ADC1: aliases for get handle functions
    *********************************************************** *//**
  * @brief  Get the HAL handle for ADC1
  *         Name of the User label:
  *                   VBAT_SENSE
  * @retval hal_adc_handle_t Pointer on the handle on the ADC1 instance
  */
#define vbat_sense_gethandle mx_adc1_gethandle

  /* *************************************************************
    CRS: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_crs_gethandle
    ************************************************************* */

  /* *************************************************************
    gpio_default / EXTI0: No EXTI software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_gpio_default_exti0_gethandle
    ************************************************************* */

  /* *************************************************************
    ICACHE: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_icache_gethandle
    ************************************************************* */

  /* *************************************************************
    LPTIM1: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_lptim1_gethandle
    ************************************************************* */

  /* *************************************************************
    USB_DRD_FS_DEVICE: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_usb_drd_fs_device_gethandle
    ************************************************************* */

  /* ***********************************************************
      SPI1: aliases for get handle functions
    *********************************************************** *//**
  * @brief  Get the HAL handle for SPI1
  *         Name of the User label:
  *                   LORA
  * @retval hal_spi_handle_t Pointer on the handle on the SPI1 instance
  */
#define lora_gethandle mx_spi1_gethandle

  /* ***********************************************************
      SPI3: aliases for get handle functions
    *********************************************************** *//**
  * @brief  Get the HAL handle for SPI3
  *         Name of the User label:
  *                   DISPLAY
  * @retval hal_spi_handle_t Pointer on the handle on the SPI3 instance
  */
#define display_gethandle mx_spi3_gethandle

  /* *************************************************************
    TIM1: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_tim1_gethandle
    ************************************************************* */

  /* *************************************************************
    TIM6: No software label has been defined for this peripheral instance
      in the STM32CubeMX2 configuration panel.
      As a result, no aliases are generated for mx_tim6_gethandle
    ************************************************************* */

/* ########################################################### */

/* ########### Aliases to get IRQ Handlers functions ########### */
  /* ########################################################### */

#ifdef __cplusplus
}
#endif /* __cplusplus */

#endif /* MX_HAL_DEF_H */
