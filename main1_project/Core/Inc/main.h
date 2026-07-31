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
#include "stm32l4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include <stdbool.h>
/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */
/* ---------------- UART HANDLES ---------------- */
extern UART_HandleTypeDef huart1;   // GPS (NEO-6M)
extern UART_HandleTypeDef huart2;   // SIM800 GSM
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
/* ---------------- FUNCTION PROTOTYPES ---------------- */
void SystemClock_Config(void);
void Error_Handler(void);

/* GPS */
void process_GPS(char *data);
float convert_to_decimal(float raw, char dir);

/* SIM800 MQTT */
void SIM800_Send(char *cmd);
void MQTT_Connect(void);
void MQTT_Publish_Pothole(float lat, float lon, float acc, float speed);


/* Sensors */
float Read_Accelerometer_Z(void);
/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define MCO_Pin GPIO_PIN_0
#define MCO_GPIO_Port GPIOA
#define sim_tx_Pin GPIO_PIN_2
#define sim_tx_GPIO_Port GPIOA
#define sim_rx_Pin GPIO_PIN_3
#define sim_rx_GPIO_Port GPIOA
#define gps_tx_Pin GPIO_PIN_9
#define gps_tx_GPIO_Port GPIOA
#define gps_rx_Pin GPIO_PIN_10
#define gps_rx_GPIO_Port GPIOA
#define SWDIO_Pin GPIO_PIN_13
#define SWDIO_GPIO_Port GPIOA
#define SWCLK_Pin GPIO_PIN_14
#define SWCLK_GPIO_Port GPIOA
#define mpu_scl_Pin GPIO_PIN_6
#define mpu_scl_GPIO_Port GPIOB
#define mpu_sda_Pin GPIO_PIN_7
#define mpu_sda_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */
/* ---------------- GPIO ---------------- */
#define LED_PORT GPIOB
#define LED_PIN  GPIO_PIN_3
/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
