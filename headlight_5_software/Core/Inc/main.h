/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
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
#include "stm32l0xx_hal.h"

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

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define VBUS_DETECT_Pin GPIO_PIN_15
#define VBUS_DETECT_GPIO_Port GPIOC
#define VBUS_DETECT_EXTI_IRQn EXTI4_15_IRQn
#define LED_RED_Pin GPIO_PIN_0
#define LED_RED_GPIO_Port GPIOH
#define LED_GRN_Pin GPIO_PIN_1
#define LED_GRN_GPIO_Port GPIOH
#define SENS_VBAT_Pin GPIO_PIN_0
#define SENS_VBAT_GPIO_Port GPIOA
#define SENS_PHOTO_Pin GPIO_PIN_1
#define SENS_PHOTO_GPIO_Port GPIOA
#define SENS_T_Pin GPIO_PIN_2
#define SENS_T_GPIO_Port GPIOA
#define SENS_PWR_Pin GPIO_PIN_3
#define SENS_PWR_GPIO_Port GPIOA
#define BUTT_1_Pin GPIO_PIN_4
#define BUTT_1_GPIO_Port GPIOA
#define BUTT_1_EXTI_IRQn EXTI4_15_IRQn
#define BUTT_2_Pin GPIO_PIN_5
#define BUTT_2_GPIO_Port GPIOA
#define BUTT_2_EXTI_IRQn EXTI4_15_IRQn
#define SENS_EN_Pin GPIO_PIN_6
#define SENS_EN_GPIO_Port GPIOA
#define LED2_PWM_Pin GPIO_PIN_10
#define LED2_PWM_GPIO_Port GPIOB
#define LED1_PWM_Pin GPIO_PIN_11
#define LED1_PWM_GPIO_Port GPIOB
#define POWERBANK_BTN_Pin GPIO_PIN_12
#define POWERBANK_BTN_GPIO_Port GPIOB
#define TUSB_EN_N_Pin GPIO_PIN_13
#define TUSB_EN_N_GPIO_Port GPIOB
#define TUSB_ID_Pin GPIO_PIN_14
#define TUSB_ID_GPIO_Port GPIOB
#define TUSB_OUT2_Pin GPIO_PIN_15
#define TUSB_OUT2_GPIO_Port GPIOB
#define TUSB_OUT1_Pin GPIO_PIN_8
#define TUSB_OUT1_GPIO_Port GPIOA

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
