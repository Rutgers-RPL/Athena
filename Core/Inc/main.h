/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define FLASH_SCK_Pin GPIO_PIN_2
#define FLASH_SCK_GPIO_Port GPIOE
#define FLASH_CS_Pin GPIO_PIN_3
#define FLASH_CS_GPIO_Port GPIOE
#define HAT_PE4_Pin GPIO_PIN_4
#define HAT_PE4_GPIO_Port GPIOE
#define FLASH_MISO_Pin GPIO_PIN_5
#define FLASH_MISO_GPIO_Port GPIOE
#define FLASH_MOSI_Pin GPIO_PIN_6
#define FLASH_MOSI_GPIO_Port GPIOE
#define HAT_PC13_Pin GPIO_PIN_13
#define HAT_PC13_GPIO_Port GPIOC
#define HAT_PC14_Pin GPIO_PIN_14
#define HAT_PC14_GPIO_Port GPIOC
#define HAT_PC15_Pin GPIO_PIN_15
#define HAT_PC15_GPIO_Port GPIOC
#define BMI_ACC_INT_Pin GPIO_PIN_0
#define BMI_ACC_INT_GPIO_Port GPIOC
#define BMI_GYRO_INT_Pin GPIO_PIN_1
#define BMI_GYRO_INT_GPIO_Port GPIOC
#define BMI_MISO_Pin GPIO_PIN_2
#define BMI_MISO_GPIO_Port GPIOC
#define BMI_MOSI_Pin GPIO_PIN_3
#define BMI_MOSI_GPIO_Port GPIOC
#define HAT_PA0_Pin GPIO_PIN_0
#define HAT_PA0_GPIO_Port GPIOA
#define HAT_PA3_Pin GPIO_PIN_3
#define HAT_PA3_GPIO_Port GPIOA
#define BUZZER_Pin GPIO_PIN_4
#define BUZZER_GPIO_Port GPIOA
#define ICM_MISO_Pin GPIO_PIN_6
#define ICM_MISO_GPIO_Port GPIOA
#define ICM_MOSI_Pin GPIO_PIN_7
#define ICM_MOSI_GPIO_Port GPIOA
#define ICM_INT_Pin GPIO_PIN_4
#define ICM_INT_GPIO_Port GPIOC
#define MAG_INT_Pin GPIO_PIN_0
#define MAG_INT_GPIO_Port GPIOB
#define MAG_CS_Pin GPIO_PIN_1
#define MAG_CS_GPIO_Port GPIOB
#define MAG_MOSI_Pin GPIO_PIN_2
#define MAG_MOSI_GPIO_Port GPIOB
#define RADIO_RX_Pin GPIO_PIN_7
#define RADIO_RX_GPIO_Port GPIOE
#define RADIO_TX_Pin GPIO_PIN_8
#define RADIO_TX_GPIO_Port GPIOE
#define HAT_PE9_Pin GPIO_PIN_9
#define HAT_PE9_GPIO_Port GPIOE
#define HAT_PE10_Pin GPIO_PIN_10
#define HAT_PE10_GPIO_Port GPIOE
#define HAT_PE11_Pin GPIO_PIN_11
#define HAT_PE11_GPIO_Port GPIOE
#define HAT_PE12_Pin GPIO_PIN_12
#define HAT_PE12_GPIO_Port GPIOE
#define HAT_PE13_Pin GPIO_PIN_13
#define HAT_PE13_GPIO_Port GPIOE
#define HAT_PE14_Pin GPIO_PIN_14
#define HAT_PE14_GPIO_Port GPIOE
#define BMI_GYRO_CS_Pin GPIO_PIN_15
#define BMI_GYRO_CS_GPIO_Port GPIOE
#define BMI_SCK_Pin GPIO_PIN_10
#define BMI_SCK_GPIO_Port GPIOB
#define BMI_ACC_CS_Pin GPIO_PIN_11
#define BMI_ACC_CS_GPIO_Port GPIOB
#define GNSS_RX_Pin GPIO_PIN_12
#define GNSS_RX_GPIO_Port GPIOB
#define GNSS_TX_Pin GPIO_PIN_13
#define GNSS_TX_GPIO_Port GPIOB
#define HEADER_Pin GPIO_PIN_14
#define HEADER_GPIO_Port GPIOB
#define HEADERB15_Pin GPIO_PIN_15
#define HEADERB15_GPIO_Port GPIOB
#define HEADERD8_Pin GPIO_PIN_8
#define HEADERD8_GPIO_Port GPIOD
#define HEADERD9_Pin GPIO_PIN_9
#define HEADERD9_GPIO_Port GPIOD
#define HEADERD10_Pin GPIO_PIN_10
#define HEADERD10_GPIO_Port GPIOD
#define LED_Pin GPIO_PIN_15
#define LED_GPIO_Port GPIOD
#define BARO_SCL_Pin GPIO_PIN_8
#define BARO_SCL_GPIO_Port GPIOA
#define BARO_SDA_Pin GPIO_PIN_9
#define BARO_SDA_GPIO_Port GPIOA
#define BARO_INT_Pin GPIO_PIN_10
#define BARO_INT_GPIO_Port GPIOA
#define USB_N_Pin GPIO_PIN_11
#define USB_N_GPIO_Port GPIOA
#define USB_P_Pin GPIO_PIN_12
#define USB_P_GPIO_Port GPIOA
#define HEADERA15_Pin GPIO_PIN_15
#define HEADERA15_GPIO_Port GPIOA
#define MAG_SCK_Pin GPIO_PIN_10
#define MAG_SCK_GPIO_Port GPIOC
#define MAG_MISO_Pin GPIO_PIN_11
#define MAG_MISO_GPIO_Port GPIOC
#define HEADERD0_Pin GPIO_PIN_0
#define HEADERD0_GPIO_Port GPIOD
#define HEADERD1_Pin GPIO_PIN_1
#define HEADERD1_GPIO_Port GPIOD
#define HEADERD2_Pin GPIO_PIN_2
#define HEADERD2_GPIO_Port GPIOD
#define HEADERD3_Pin GPIO_PIN_3
#define HEADERD3_GPIO_Port GPIOD
#define HEADERD4_Pin GPIO_PIN_4
#define HEADERD4_GPIO_Port GPIOD
#define HEADERD5_Pin GPIO_PIN_5
#define HEADERD5_GPIO_Port GPIOD
#define GNSS_TIMEPULSE_Pin GPIO_PIN_6
#define GNSS_TIMEPULSE_GPIO_Port GPIOD
#define ICM_CS_Pin GPIO_PIN_7
#define ICM_CS_GPIO_Port GPIOD
#define ICM_SCK_Pin GPIO_PIN_3
#define ICM_SCK_GPIO_Port GPIOB
#define PYRO1_SENSE_Pin GPIO_PIN_5
#define PYRO1_SENSE_GPIO_Port GPIOB
#define PYRO2_FIRE_Pin GPIO_PIN_6
#define PYRO2_FIRE_GPIO_Port GPIOB
#define PYRO2_SENSE_Pin GPIO_PIN_7
#define PYRO2_SENSE_GPIO_Port GPIOB
#define PYRO1_FIRE_Pin GPIO_PIN_8
#define PYRO1_FIRE_GPIO_Port GPIOB
#define HEADERB9_Pin GPIO_PIN_9
#define HEADERB9_GPIO_Port GPIOB
#define HAT_PE0_Pin GPIO_PIN_0
#define HAT_PE0_GPIO_Port GPIOE
#define HAT_PE1_Pin GPIO_PIN_1
#define HAT_PE1_GPIO_Port GPIOE

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
