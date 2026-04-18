#include "../inc/stm32f411_gpio_driver.h"

// Clock setup
void GPIO_PeriClockControl(GPIO_Regdef_t *pGPIOx,uint8_t EnOrDi){
    if(EnOrDi == ENABLE){
        if(pGPIOx == GPIOA){
            GPIOA_CLK_EN();
        }
        else if(pGPIOx == GPIOB){
            GPIOB_CLK_EN();
        }
        else if(pGPIOx == GPIOC){
            GPIOC_CLK_EN();
        }
        else if(pGPIOx == GPIOD){
            GPIOD_CLK_EN();
        }
        else if(pGPIOx == GPIOE){
            GPIOE_CLK_EN();
        }
        else if(pGPIOx == GPIOF){
            GPIOF_CLK_EN();
        }
        else if(pGPIOx == GPIOG){
            GPIOG_CLK_EN();
        }
        else if(pGPIOx == GPIOH){
            GPIOH_CLK_EN();
        }
    }
    else{
        if(pGPIOx == GPIOA){
            GPIOA_CLK_DI();
        }
        else if(pGPIOx == GPIOB){
            GPIOB_CLK_DI();
        }
        else if(pGPIOx == GPIOC){
            GPIOC_CLK_DI();
        }
        else if(pGPIOx == GPIOD){
            GPIOD_CLK_DI();
        }
        else if(pGPIOx == GPIOE){
            GPIOE_CLK_DI();
        }
        else if(pGPIOx == GPIOF){
            GPIOF_CLK_DI();
        }
        else if(pGPIOx == GPIOG){
            GPIOG_CLK_DI();
        }
        else if(pGPIOx == GPIOH){
            GPIOH_CLK_DI();
        }
    }
};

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


