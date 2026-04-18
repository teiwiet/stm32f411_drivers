#ifndef STM32F411_GPIO_DRIVER_H 
#define STM32F411_GPIO_DRIVER_H
#include "stm32f411_drivers.h"

typedef struct{
    uint8_t GPIO_PinNumber;
    uint8_t GPIO_PinMode;
    uint8_t GPIO_PinSpeed;
    uint8_t GPIO_PinPuPdControl;
    uint8_t GPIO_PinOPType;
    uint8_t GPIO_PinAltFunMode;
}GPIO_Config_t;

typedef struct{
    GPIO_Regdef_t *pGPIOx;
    GPIO_Config_t GPIO_Pinconfig_t;
}GPIO_Handle_t;

// Clock setup
void GPIO_PeriClockControl(GPIO_Regdef_t *pGPIOx,uint8_t EnOrDi);

// Init & deinit
void GPIO_Init(GPIO_Handle_t *pGPIOHandle);
void GPIO_Deinit(GPIO_Regdef_t *pGPIOx);

// read & write data
uint8_t GPIO_ReadFromInputPin(GPIO_Regdef_t *pGPIOx,uint8_t PinNumber);
uint16_t GPIO_ReadFromInputPort(GPIO_Regdef_t *pGPIOx);
void GPIO_WriteToOutputPin(GPIO_Regdef_t *pGPIOx,uint8_t PinNumber,uint8_t Value);
void GPIO_WriteToOutputPort(GPIO_Regdef_t *pGPIOx,uint16_t Value);
void GPIO_ToggleOutputPin(GPIO_Regdef_t *pGPIOx,uint8_t PinNumber);

// IRQ configuration & ISR handling
void GPIO_IRQConfig(uint8_t IRQNumber,uint8_t IRQPriority,uint8_t EnOrDi);
void GPIO_IRQHandling(uint8_t PinNumber);

#endif
