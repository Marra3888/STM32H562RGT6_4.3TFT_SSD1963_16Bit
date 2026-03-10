/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "ssd1963.h"
#include <math.h>
#include <stdio.h>
#include <stdint.h>
#include <string.h>
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
#define delay(ms) HAL_Delay(ms)
#define millis()  HAL_GetTick()

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

SPI_HandleTypeDef hspi1;

/* USER CODE BEGIN PV */
extern const uint8_t SmallFont[];
extern const uint8_t BigFont[];
static int buf[478];
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
void PeriphCommonClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_SPI1_Init(void);
static void MX_ICACHE_Init(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* Configure the peripherals common clocks */
  PeriphCommonClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_SPI1_Init();
  MX_ICACHE_Init();
  /* USER CODE BEGIN 2 */


//  SSD1963_InitPanel(SSD1963_PANEL_480x272);
//
//  SSD1963_FillScreen(COLOR_RED);
//  SSD1963_DrawString5x7(10, 10, "SSD1963 480x272 OK", COLOR_WHITE, COLOR_BLACK);
//  SSD1963_DrawString5x7(10, 30, "STM32H5 + 16-bit RGB565", COLOR_YELLOW, COLOR_BLACK);
//  SSD1963_DrawString5x7(10, 50, "B0=18bit TFT mode", COLOR_CYAN, COLOR_BLACK);

//  SSD1963_InitPanel(SSD1963_PANEL_480x272);
//
//  SSD1963_FillScreen(COLOR_RED);
//  SSD1963_DrawString5x7(10, 10, "FAST FILL OK", COLOR_WHITE, COLOR_RED);
//  SSD1963_DrawString5x7(10, 30, "SSD1963 480x272 OK", COLOR_WHITE, COLOR_BLACK);
//  SSD1963_DrawString5x7(10, 50, "STM32H5 + 16-bit RGB565", COLOR_YELLOW, COLOR_BLACK);
//  SSD1963_DrawString5x7(10, 70, "B0=18bit TFT mode", COLOR_CYAN, COLOR_BLACK);



  SSD1963_InitPanel(SSD1963_PANEL_480x272);

  while (1)
  {
    const uint16_t seq[] = {
      0xFFFF, 0xFEFF, 0xFDFF, 0xFCFF, 0xFBFF, 0xFAFF, 0xF9FF, 0xF8FF,
      0xF7FF, 0xF6FF, 0xF5FF, 0xF4FF, 0xF3FF, 0xF2FF, 0xF1FF, 0xF0FF,
	  COLOR_YELLOW
    };

    for (unsigned k = 0; k < (sizeof(seq)/sizeof(seq[0])); k++)
    {
      uint16_t c = seq[k];

      SSD1963_FillScreen(c);

      // строка с HEX + пробелы (это и будет "рамка"/паддинг по фону)
      char s[16];
      snprintf(s, sizeof(s), " 0x%04X ", c);   // пробелы дадут небольшой чёрный бордер

      uint16_t w = SSD1963_Width();
      uint16_t h = SSD1963_Height();

      // у вашего 5x7: символ рисуется в окне 6x8
      uint16_t text_w = (uint16_t)(6u * (uint16_t)strlen(s));
      uint16_t x = (w > text_w) ? (uint16_t)((w - text_w) / 2u) : 0;
      uint16_t y = (uint16_t)((h - 8u) / 2u);

      // белые буквы на чёрном фоне
      SSD1963_DrawString5x7(x, y, s, COLOR_WHITE, COLOR_BLACK);

      HAL_Delay(1500);
    }
  }

//  while (1)
//  {
//	   SSD1963_FillScreen(0xFFFF); // WHITE
//	    HAL_Delay(1500);
//
//	  SSD1963_FillScreen(0xFEFF);
//	  HAL_Delay(1500);
//
//    SSD1963_FillScreen(0xFDFF); // RED
//    HAL_Delay(1500);
//
//    SSD1963_FillScreen(0xFCFF); // GREEN
//    HAL_Delay(1500);
//
//    SSD1963_FillScreen(0xFBFF ); // BLUE
//    HAL_Delay(1500);
//
//    SSD1963_FillScreen(0xFAFF); // WHITE
// 	    HAL_Delay(1500);
//
// 	  SSD1963_FillScreen(0xF9FF);
// 	  HAL_Delay(1500);
//
//     SSD1963_FillScreen(0xF8FF); // RED
//     HAL_Delay(1500);
//
//     SSD1963_FillScreen(0xF7FF); // GREEN
//     HAL_Delay(1500);
//
//     SSD1963_FillScreen(0xF6FF ); // BLUE
//     HAL_Delay(1500);
//
//     SSD1963_FillScreen(0xF5FF); // WHITE
//  	    HAL_Delay(1500);
//
//  	  SSD1963_FillScreen(0xF4FF);
//  	  HAL_Delay(1500);
//
//      SSD1963_FillScreen(0xF3FF); // RED
//      HAL_Delay(1500);
//
//      SSD1963_FillScreen(0xF2FF); // GREEN
//      HAL_Delay(1500);
//
//      SSD1963_FillScreen(0xF1FF ); // BLUE
//      HAL_Delay(1500);
//
//      SSD1963_FillScreen(0xF0FF ); // BLUE
//      HAL_Delay(1500);
//
//    SSD1963_FillScreen(COLOR_BLACK); // WHITE
//    HAL_Delay(1500);
//  }





  LCD_InitLCD();
  LCD_setFont(SmallFont);   // или BigFont

  while (1)
  {
    struct {
      uint16_t c;
      const char *name;
    } colors[] = {
      {COLOR_BLACK,   "BLACK"},
      {COLOR_BLUE,    "BLUE"},
      {COLOR_RED,     "RED"},
      {COLOR_GREEN,   "GREEN"},
      {COLOR_CYAN,    "CYAN"},
      {COLOR_MAGENTA, "MAGENTA"},
      {COLOR_YELLOW,  "YELLOW"},
      {COLOR_WHITE,   "WHITE"},
      {COLOR_SILVER,  "SILVER"},
      {COLOR_GRAY,    "GRAY"},
      {COLOR_MAROON,  "MAROON"},
      {COLOR_OLIVE,   "OLIVE"},
      {COLOR_LIME,    "LIME"},
      {COLOR_AQUA,    "AQUA"},
      {COLOR_TEAL,    "TEAL"},
      {COLOR_NAVY,    "NAVY"},
      {COLOR_FUCHSIA, "FUCHSIA"},
      {COLOR_PURPLE,  "PURPLE"},
    };

    for (unsigned i = 0; i < (sizeof(colors)/sizeof(colors[0])); i++)
    {
      // фон
      SSD1963_FillScreen(colors[i].c);

      // текст контрастный
      if (colors[i].c == COLOR_BLACK || colors[i].c == COLOR_NAVY || colors[i].c == COLOR_MAROON)
        LCD_setColor(255, 255, 255);
      else
        LCD_setColor(255, 255, 255);

      LCD_setBackColor((uint8_t)(colors[i].c >> 11), (uint8_t)((colors[i].c >> 5) & 0x3F), (uint8_t)(colors[i].c & 0x1F)); // можно убрать
      LCD_print(colors[i].name, CENTER, 120);

      HAL_Delay(3000);
    }
  }

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
//	    SSD1963_DrawString5x7(10, 80, "RED  ", COLOR_WHITE, COLOR_RED);
//	    HAL_Delay(500);
//
//	    SSD1963_DrawString5x7(10, 80, "GREEN", COLOR_BLACK, COLOR_GREEN);
//	    HAL_Delay(500);
//
//	    SSD1963_DrawString5x7(10, 80, "BLUE ", COLOR_WHITE, COLOR_BLUE);
//	    HAL_Delay(500);

	  int x, x2;
	    int y, y2;
	    int r;

	    // Clear the screen and draw the frame
	    LCD_clrScr();

	    LCD_setColor(255, 0, 0);
	    LCD_fillRect(0, 0, 479, 13);
	    delay(1000);

	    LCD_setColor(64, 64, 64);
	    LCD_fillRect(0, 258, 479, 271);
	    delay(1000);

	    LCD_setColor(255, 255, 255);
	    LCD_setBackColor(255, 0, 0);
	    delay(1000);

	    LCD_print("* Universal Color TFT Display Library *", CENTER, 1);

	    LCD_setBackColor(64, 64, 64);
	    LCD_setColor(255,255,0);
	    LCD_print("<http://www.RinkyDinkElectronics.com/>", CENTER, 259);
	    delay(1000);

	    LCD_setColor(0, 0, 255);
	    LCD_drawRect(0, 14, 479, 257);

	    // Draw crosshairs
	    LCD_setColor(0, 0, 255);
	    LCD_setBackColor(0, 0, 0);
	    LCD_drawLine(239, 15, 239, 256);
	    LCD_drawLine(1, 135, 478, 135);

	    for (int i=9; i<470; i+=10)
	      LCD_drawLine(i, 133, i, 138);
	    for (int i=15; i<256; i+=10)
	      LCD_drawLine(237, i, 241, i);

	    // Draw sin-, cos- and tan-lines
	    LCD_setColor(0,255,255);
	    LCD_print("Sin", 5, 15);
	    for (int i=1; i<478; i++)
	    {
	      LCD_drawPixel(i, 135 + (int)(sin(((i*1.13)*3.14)/180)*95));
	    }

	    LCD_setColor(255,0,0);
	    LCD_print("Cos", 5, 27);
	    for (int i=1; i<478; i++)
	    {
	      LCD_drawPixel(i, 135 + (int)(cos(((i*1.13)*3.14)/180)*95));
	    }

	    LCD_setColor(255,255,0);
	    LCD_print("Tan", 5, 39);
	    for (int i=1; i<478; i++)
	    {
	      LCD_drawPixel(i, 135 + (int)(tan(((i*1.13)*3.14)/180)));
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);
	    LCD_setColor(0, 0, 255);
	    LCD_setBackColor(0, 0, 0);
	    LCD_drawLine(239, 15, 239, 256);
	    LCD_drawLine(1, 135, 478, 135);

	    // Draw a moving sinewave
	    x=1;
	    for (int i=1; i<(478*20); i++)
	    {
	      x++;
	      if (x==479) x=1;

	      if (i>479)
	      {
	        if ((x==239)||(buf[x-1]==135))
	          LCD_setColor(0,0,255);
	        else
	          LCD_setColor(0,0,0);

	        LCD_drawPixel(x, buf[x-1]);
	      }

	      LCD_setColor(0,255,255);
	      y = 135 + (int)(sin(((i*1.65)*3.14)/180) * (90-(i / 100)));
	      LCD_drawPixel(x, y);
	      buf[x-1] = y;
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    // Draw some filled rectangles
	    for (int i=1; i<6; i++)
	    {
	      switch (i)
	      {
	        case 1: LCD_setColor(255,0,255); break;
	        case 2: LCD_setColor(255,0,0); break;
	        case 3: LCD_setColor(0,255,0); break;
	        case 4: LCD_setColor(0,0,255); break;
	        case 5: LCD_setColor(255,255,0); break;
	      }
	      LCD_fillRect(150+(i*20), 46+(i*20), 210+(i*20), 106+(i*20));
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    // Draw some filled, rounded rectangles
	    for (int i=1; i<6; i++)
	    {
	      switch (i)
	      {
	        case 1: LCD_setColor(255,0,255); break;
	        case 2: LCD_setColor(255,0,0); break;
	        case 3: LCD_setColor(0,255,0); break;
	        case 4: LCD_setColor(0,0,255); break;
	        case 5: LCD_setColor(255,255,0); break;
	      }
	      LCD_fillRoundRect(330-(i*20), 46+(i*20), 270-(i*20), 106+(i*20));
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    // Draw some filled circles
	    for (int i=1; i<6; i++)
	    {
	      switch (i)
	      {
	        case 1: LCD_setColor(255,0,255); break;
	        case 2: LCD_setColor(255,0,0); break;
	        case 3: LCD_setColor(0,255,0); break;
	        case 4: LCD_setColor(0,0,255); break;
	        case 5: LCD_setColor(255,255,0); break;
	      }
	      LCD_fillCircle(180+(i*20), 75+(i*20), 30);
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    // Draw some lines in a pattern
	    LCD_setColor(255,0,0);
	    for (int i=15; i<256; i+=5)
	    {
	      LCD_drawLine(1, i, (int)((i*1.88)-10), 256);
	    }
	    LCD_setColor(255,0,0);
	    for (int i=256; i>15; i-=5)
	    {
	      LCD_drawLine(478, i, (int)((i*1.88)-11), 15);
	    }
	    LCD_setColor(0,255,255);
	    for (int i=256; i>15; i-=5)
	    {
	      LCD_drawLine(1, i, (int)(491-(i*1.88)), 15);
	    }
	    LCD_setColor(0,255,255);
	    for (int i=15; i<256; i+=5)
	    {
	      LCD_drawLine(478, i, (int)(490-(i*1.88)), 256);
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    // Draw some random circles
	    for (int i=0; i<150; i++)
	    {
	      LCD_setColor((uint8_t)random(255), (uint8_t)random(255), (uint8_t)random(255));
	      x = 32 + random(416);
	      y = 45 + random(178);
	      r = random(30);
	      LCD_drawCircle(x, y, r);
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    // Draw some random rectangles
	    for (int i=0; i<150; i++)
	    {
	      LCD_setColor((uint8_t)random(255), (uint8_t)random(255), (uint8_t)random(255));
	      x  = 2 + random(476);
	      y  = 16 + random(239);
	      x2 = 2 + random(476);
	      y2 = 16 + random(239);
	      LCD_drawRect(x, y, x2, y2);
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    // Draw some random rounded rectangles
	    for (int i=0; i<150; i++)
	    {
	      LCD_setColor((uint8_t)random(255), (uint8_t)random(255), (uint8_t)random(255));
	      x  = 2 + random(476);
	      y  = 16 + random(239);
	      x2 = 2 + random(476);
	      y2 = 16 + random(239);
	      LCD_drawRoundRect(x, y, x2, y2);
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    for (int i=0; i<150; i++)
	    {
	      LCD_setColor((uint8_t)random(255), (uint8_t)random(255), (uint8_t)random(255));
	      x  = 2 + random(476);
	      y  = 16 + random(239);
	      x2 = 2 + random(476);
	      y2 = 16 + random(239);
	      LCD_drawLine(x, y, x2, y2);
	    }

	    delay(2000);

	    LCD_setColor(0,0,0);
	    LCD_fillRect(1,15,478,256);

	    for (int i=0; i<10000; i++)
	    {
	      LCD_setColor((uint8_t)random(255), (uint8_t)random(255), (uint8_t)random(255));
	      LCD_drawPixel(2+random(476), 16+random(239));
	    }

	    delay(2000);

	    LCD_fillScr(0, 0, 255);
	    LCD_setColor(255, 0, 0);
	    LCD_fillRoundRect(160, 70, 319, 169);

	    LCD_setColor(255, 255, 255);
	    LCD_setBackColor(255, 0, 0);
	    LCD_print("That's it!", CENTER, 93);
	    LCD_print("Restarting in a", CENTER, 119);
	    LCD_print("few seconds...", CENTER, 132);

	    LCD_setColor(0, 255, 0);
	    LCD_setBackColor(0, 0, 255);
	    LCD_print("Runtime: (msecs)", CENTER, 243);
	    LCD_printNumI((int32_t)millis(), CENTER, 258);

	    delay(10000);




    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE3);

  while(!__HAL_PWR_GET_FLAG(PWR_FLAG_VOSRDY)) {}

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_LSI|RCC_OSCILLATORTYPE_CSI;
  RCC_OscInitStruct.LSIState = RCC_LSI_ON;
  RCC_OscInitStruct.CSIState = RCC_CSI_ON;
  RCC_OscInitStruct.CSICalibrationValue = RCC_CSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLL1_SOURCE_CSI;
  RCC_OscInitStruct.PLL.PLLM = 1;
  RCC_OscInitStruct.PLL.PLLN = 32;
  RCC_OscInitStruct.PLL.PLLP = 2;
  RCC_OscInitStruct.PLL.PLLQ = 3;
  RCC_OscInitStruct.PLL.PLLR = 2;
  RCC_OscInitStruct.PLL.PLLRGE = RCC_PLL1_VCIRANGE_2;
  RCC_OscInitStruct.PLL.PLLVCOSEL = RCC_PLL1_VCORANGE_WIDE;
  RCC_OscInitStruct.PLL.PLLFRACN = 0;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2
                              |RCC_CLOCKTYPE_PCLK3;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV4;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB3CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_3) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure the programming delay
  */
  __HAL_FLASH_SET_PROGRAM_DELAY(FLASH_PROGRAMMING_DELAY_1);
}

/**
  * @brief Peripherals Common Clock Configuration
  * @retval None
  */
void PeriphCommonClock_Config(void)
{
  RCC_PeriphCLKInitTypeDef PeriphClkInitStruct = {0};

  /** Initializes the peripherals clock
  */
  PeriphClkInitStruct.PeriphClockSelection = RCC_PERIPHCLK_CKPER;
  PeriphClkInitStruct.CkperClockSelection = RCC_CLKPSOURCE_HSI;
  if (HAL_RCCEx_PeriphCLKConfig(&PeriphClkInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief ICACHE Initialization Function
  * @param None
  * @retval None
  */
static void MX_ICACHE_Init(void)
{

  /* USER CODE BEGIN ICACHE_Init 0 */

  /* USER CODE END ICACHE_Init 0 */

  /* USER CODE BEGIN ICACHE_Init 1 */

  /* USER CODE END ICACHE_Init 1 */

  /** Enable instruction cache (default 2-ways set associative cache)
  */
  if (HAL_ICACHE_Enable() != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN ICACHE_Init 2 */

  /* USER CODE END ICACHE_Init 2 */

}

/**
  * @brief SPI1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_SPI1_Init(void)
{

  /* USER CODE BEGIN SPI1_Init 0 */

  /* USER CODE END SPI1_Init 0 */

  /* USER CODE BEGIN SPI1_Init 1 */

  /* USER CODE END SPI1_Init 1 */
  /* SPI1 parameter configuration*/
  hspi1.Instance = SPI1;
  hspi1.Init.Mode = SPI_MODE_MASTER;
  hspi1.Init.Direction = SPI_DIRECTION_2LINES;
  hspi1.Init.DataSize = SPI_DATASIZE_8BIT;
  hspi1.Init.CLKPolarity = SPI_POLARITY_LOW;
  hspi1.Init.CLKPhase = SPI_PHASE_1EDGE;
  hspi1.Init.NSS = SPI_NSS_SOFT;
  hspi1.Init.BaudRatePrescaler = SPI_BAUDRATEPRESCALER_32;
  hspi1.Init.FirstBit = SPI_FIRSTBIT_MSB;
  hspi1.Init.TIMode = SPI_TIMODE_DISABLE;
  hspi1.Init.CRCCalculation = SPI_CRCCALCULATION_DISABLE;
  hspi1.Init.CRCPolynomial = 0x7;
  hspi1.Init.NSSPMode = SPI_NSS_PULSE_DISABLE;
  hspi1.Init.NSSPolarity = SPI_NSS_POLARITY_LOW;
  hspi1.Init.FifoThreshold = SPI_FIFO_THRESHOLD_01DATA;
  hspi1.Init.MasterSSIdleness = SPI_MASTER_SS_IDLENESS_00CYCLE;
  hspi1.Init.MasterInterDataIdleness = SPI_MASTER_INTERDATA_IDLENESS_00CYCLE;
  hspi1.Init.MasterReceiverAutoSusp = SPI_MASTER_RX_AUTOSUSP_DISABLE;
  hspi1.Init.MasterKeepIOState = SPI_MASTER_KEEP_IO_STATE_DISABLE;
  hspi1.Init.IOSwap = SPI_IO_SWAP_DISABLE;
  hspi1.Init.ReadyMasterManagement = SPI_RDY_MASTER_MANAGEMENT_INTERNALLY;
  hspi1.Init.ReadyPolarity = SPI_RDY_POLARITY_HIGH;
  if (HAL_SPI_Init(&hspi1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN SPI1_Init 2 */

  /* USER CODE END SPI1_Init 2 */

}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOH_CLK_ENABLE();
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOC, D8_Pin|D9_Pin|D10_Pin|D11_Pin
                          |D12_Pin|D13_Pin|D14_Pin|D15_Pin
                          |D0_Pin|D1_Pin|D2_Pin|D3_Pin
                          |D4_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, D5_Pin|D6_Pin|D7_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, TCS_Pin|TFT_E_Pin|TFT_RESET_Pin|TFT_WR_Pin
                          |TFT_CS_Pin|TFT_RS_Pin, GPIO_PIN_SET);

  /*Configure GPIO pins : D8_Pin D9_Pin D10_Pin D11_Pin
                           D12_Pin D13_Pin D14_Pin D15_Pin
                           D0_Pin D1_Pin D2_Pin D3_Pin
                           D4_Pin */
  GPIO_InitStruct.Pin = D8_Pin|D9_Pin|D10_Pin|D11_Pin
                          |D12_Pin|D13_Pin|D14_Pin|D15_Pin
                          |D0_Pin|D1_Pin|D2_Pin|D3_Pin
                          |D4_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
  HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

  /*Configure GPIO pins : D5_Pin D6_Pin D7_Pin TFT_WR_Pin
                           TFT_CS_Pin TFT_RS_Pin */
  GPIO_InitStruct.Pin = D5_Pin|D6_Pin|D7_Pin|TFT_WR_Pin
                          |TFT_CS_Pin|TFT_RS_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pin : IRQ_Pin */
  GPIO_InitStruct.Pin = IRQ_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_FALLING;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  HAL_GPIO_Init(IRQ_GPIO_Port, &GPIO_InitStruct);

  /*Configure GPIO pins : TCS_Pin TFT_RESET_Pin */
  GPIO_InitStruct.Pin = TCS_Pin|TFT_RESET_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pin : TFT_E_Pin */
  GPIO_InitStruct.Pin = TFT_E_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(TFT_E_GPIO_Port, &GPIO_InitStruct);

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */

/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}
#ifdef USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
