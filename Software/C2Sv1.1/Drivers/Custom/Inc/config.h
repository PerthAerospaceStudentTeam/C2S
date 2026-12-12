/*
 * config.h
 *
 *  Created on: Feb 23, 2026
 *      Author: felix
 */

#ifndef CUSTOM_INC_CONFIG_H_
#define CUSTOM_INC_CONFIG_H_

#include "main.h"

#define LED_ENABLE				1
#define LED_DISABLE				0

#define COMPRESSION_ENABLE		1					// Encode captures to JPEG 
#define COMPRESSION_DISABLE		0					// Store raw RGB565 captures 

#define NO_MODE					0
#define USB_MODE 				1
#define SLAVE_MODE 				2

// ------------ CONFIGURATION INPUT STARTS HERE ------------

#define OPERATIONAL_MODE 		SLAVE_MODE

#define LED_MODE				LED_ENABLE

#define COMPRESSION_MODE		COMPRESSION_ENABLE

#define SLAVE_CAPTUE_PERIOD		15u

// ------------ CONFIGURATION ENDS HERE ------------

// ------------ SYSTEM INPUT STARTS HERE ------------

// 5050 RGB LED
#define RGB_TIM					htim17

// CSA
#define SHUNT_RESISTANCE 		1.6f
#define CSA_GAIN 				8 					// The dividing factor for the gain. Either 1, 2, 4, or 8.
#define CSA_ADDRESS 			0b1000000 			// A0 = GND, A1 = GND (Hardware defined)

// DCMI
#define DCMI_PWRDWN_Pin			DCMI_GPIO0_Pin
#define DCMI_PWRDWN_GPIO_Port	DCMI_GPIO0_GPIO_Port

#define DCMI_RESET_Pin			DCMI_GPIO2_Pin
#define DCMI_RESET_GPIO_Port	DCMI_GPIO2_GPIO_Port

#define IMAGE_COLS				320
#define IMAGE_ROWS				240
#define DB_ROWS					4
#define DB_SIZE_BYTES 			(IMAGE_COLS*DB_ROWS*2) // 320 columns, 1 row, 2 bytes per pixel
#define DB_SIZE_WORDS 			(DB_SIZE_BYTES / 4)

// ------------ SYSTEM INPUT ENDS HERE ------------

#endif /* CUSTOM_INC_CONFIG_H_ */
