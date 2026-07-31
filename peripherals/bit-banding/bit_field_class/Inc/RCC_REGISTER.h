/*
 * RCC_REGISTER.h
 *
 *  Created on: Oct 11, 2025
 *      Author: Admin
 */

#ifndef RCC_REGISTER_H_
#define RCC_REGISTER_H_

// bit field structure for AHB1ENR
typedef struct {
	uint32_t GPIOAEN  :1;
	uint32_t GPIOBEN  :1;
	uint32_t GPIOCEN  :1;
	uint32_t GPIODEN  :1;
	uint32_t GPIOEEN  :1;
	uint32_t GPIOFEN  :1;
	uint32_t GPIOGEN  :1;
	uint32_t GPIOHEN  :1;
	uint32_t GPIOIEN  :1;
	uint32_t Reserved1  :3;
	uint32_t CRCEN  :1;
	uint32_t Reserved2  :5;
	uint32_t BKPSRAMEN  :1;
	uint32_t Reserved3  :1;
	uint32_t CCMDATARAMEN  :1;
	uint32_t DMA1EN  :1;
	uint32_t DMA2EN  :1;
	uint32_t reserved4  :2;
	uint32_t ETHMACEN  :1;
	uint32_t ETHMACTXEN  :1;
	uint32_t ETHMACRXEN  :1;
	uint32_t ETHMACPTPEN  :1;
	uint32_t OTGHSEN  :1;
	uint32_t OTGHSULPIEN  :1;
	uint32_t reserved5  :1;

}RCCx_AHB1ENR;

// RCC main structure
typedef struct{
	volatile uint32_t RCC_CR;
	volatile uint32_t RCC_PLLCFGR;
	volatile uint32_t RCC_CFGR;
	volatile uint32_t RCC_CIR;
	volatile uint32_t RCC_AHB1RSTR;
	volatile uint32_t RCC_AHB2RSTR;
	volatile uint32_t RCC_AHB3RSTR;
	volatile uint32_t Reserved1;
	volatile uint32_t RCC_APB1RSTR;
	volatile uint32_t RCC_APB2RSTR;
	volatile uint32_t Reserved2[2];
	volatile RCCx_AHB1ENR RCC_AHB1ENR;
	volatile uint32_t RCC_AHB2ENR;
	volatile uint32_t RCC_AHB3ENR;
	volatile uint32_t Reserved3;
}RCC_TypeDef;
// RCC pointer
RCC_TypeDef *RCCx =(RCC_TypeDef *)0x40023800;


#endif /* RCC_REGISTER_H_ */
