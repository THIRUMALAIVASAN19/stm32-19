/*
 * gpio_driver.h
 *
 *  Created on: Oct 11, 2025
 *      Author: Admin
 */

#ifndef GPIO_DRIVER_H_
#define GPIO_DRIVER_H_

// Bit field structure for MODER register(2 bits per pin)

typedef struct{
	uint32_t MODER0  : 2;
	uint32_t MODER1  : 2;
	uint32_t MODER2  : 2;
	uint32_t MODER3  : 2;
	uint32_t MODER4  : 2;
	uint32_t MODER5  : 2;
	uint32_t MODER6  : 2;
	uint32_t MODER7  : 2;
	uint32_t MODER8  : 2;
	uint32_t MODER9  : 2;
	uint32_t MODER10 : 2;
	uint32_t MODER11 : 2;
	uint32_t MODER12 : 2;
	uint32_t MODER13 : 2;
	uint32_t MODER14 : 2;
	uint32_t MODER15 : 2;

}GPIOX_MODER;
// ODR structure
typedef struct{
	uint32_t ODR0 :1;
	uint32_t ODR1 :1;
	uint32_t ODR2 :1;
	uint32_t ODR3 :1;
	uint32_t ODR4 :1;
	uint32_t ODR5 :1;
	uint32_t ODR6 :1;
	uint32_t ODR7 :1;
	uint32_t ODR8 :1;
	uint32_t ODR9 :1;
	uint32_t ODR10 :1;
	uint32_t ODR11 :1;
	uint32_t ODR12 :1;
	uint32_t ODR13 :1;
	uint32_t ODR14 :1;
	uint32_t ODR15 :1;
	uint32_t reseved :16;

}GPIOX_ODR;
// IDR structure
typedef struct{
	uint32_t IDR0  :1;
	uint32_t IDR1  :1;
	uint32_t IDR2  :1;
	uint32_t IDR3  :1;
	uint32_t IDR4  :1;
	uint32_t IDR5  :1;
	uint32_t IDR6  :1;
	uint32_t IDR7  :1;
	uint32_t IDR8  :1;
	uint32_t IDR9  :1;
	uint32_t IDR10  :1;
	uint32_t IDR11  :1;
	uint32_t IDR12  :1;
	uint32_t IDR13  :1;
	uint32_t IDR14  :1;
	uint32_t IDR15  :1;
	uint32_t reseved :16;

}GPIOX_IDR;

// main GPIO structure

typedef struct{
	volatile GPIOX_MODER MODER;// mode register
	volatile uint32_t OTYPER;// output type
	volatile uint32_t OSPEEDER;// out[ut speed
	volatile uint32_t PUPDER;// pull-up / pill-down
	volatile GPIOX_IDR IDR;// input data register
	volatile GPIOX_ODR ODR;// output data register
	volatile uint32_t BSRR;// bit set/reset register
	volatile uint32_t LCKR;// lock register
	volatile uint32_t AFR[2];// alternate function

}GPIO_TypeDef;

GPIO_TypeDef *GPIOx =(GPIO_TypeDef *)0X40020000;




#endif /* GPIO_DRIVER_H_ */
