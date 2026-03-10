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
#include "stm32h5xx_hal.h"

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
#define D8_Pin GPIO_PIN_0
#define D8_GPIO_Port GPIOC
#define D9_Pin GPIO_PIN_1
#define D9_GPIO_Port GPIOC
#define D10_Pin GPIO_PIN_2
#define D10_GPIO_Port GPIOC
#define D11_Pin GPIO_PIN_3
#define D11_GPIO_Port GPIOC
#define D5_Pin GPIO_PIN_0
#define D5_GPIO_Port GPIOA
#define D6_Pin GPIO_PIN_1
#define D6_GPIO_Port GPIOA
#define D7_Pin GPIO_PIN_2
#define D7_GPIO_Port GPIOA
#define IRQ_Pin GPIO_PIN_3
#define IRQ_GPIO_Port GPIOA
#define TCS_Pin GPIO_PIN_4
#define TCS_GPIO_Port GPIOA
#define TCLK_Pin GPIO_PIN_5
#define TCLK_GPIO_Port GPIOA
#define TDOUT_Pin GPIO_PIN_6
#define TDOUT_GPIO_Port GPIOA
#define TDIN_Pin GPIO_PIN_7
#define TDIN_GPIO_Port GPIOA
#define D12_Pin GPIO_PIN_4
#define D12_GPIO_Port GPIOC
#define D13_Pin GPIO_PIN_5
#define D13_GPIO_Port GPIOC
#define D14_Pin GPIO_PIN_6
#define D14_GPIO_Port GPIOC
#define D15_Pin GPIO_PIN_7
#define D15_GPIO_Port GPIOC
#define D0_Pin GPIO_PIN_8
#define D0_GPIO_Port GPIOC
#define D1_Pin GPIO_PIN_9
#define D1_GPIO_Port GPIOC
#define TFT_E_Pin GPIO_PIN_8
#define TFT_E_GPIO_Port GPIOA
#define TFT_RESET_Pin GPIO_PIN_9
#define TFT_RESET_GPIO_Port GPIOA
#define TFT_WR_Pin GPIO_PIN_10
#define TFT_WR_GPIO_Port GPIOA
#define TFT_CS_Pin GPIO_PIN_11
#define TFT_CS_GPIO_Port GPIOA
#define TFT_RS_Pin GPIO_PIN_12
#define TFT_RS_GPIO_Port GPIOA
#define D2_Pin GPIO_PIN_10
#define D2_GPIO_Port GPIOC
#define D3_Pin GPIO_PIN_11
#define D3_GPIO_Port GPIOC
#define D4_Pin GPIO_PIN_12
#define D4_GPIO_Port GPIOC

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
