#ifndef STM32F411_DRIVERS_H 
#define STM32F411_DRIVERS_H

// base address of flash and sram,rom
#define FLASH                               0x08000000U
#define ROM                                 0x1fff0000U
#define SRAM                                0x20000000U
#define SRAM1                               SRAM
#define SRAM2                               0x2001C000U

// AHB and APB peripheral address 
#define PERIPH_BASEADDR                     0x40000000U
#define APB1PERIPH_BASEADDR                 PERIPH_BASEADDR
#define APB2PERIPH_BASEADDR                 0x40010000U
#define AHB1PERIPH_BASEADDR                 0x40020000U
#define AHB2PERIPH_BASEADDR                 0x50000000U

// base address of peripheral hanging on APB1 
#define SPI2_BASEADDR                       (APB1PERIPH_BASEADDR + 0x3800U)
#define SPI3_BASEADDR                       (APB1PERIPH_BASEADDR + 0x3C00U)
#define USART2_BASEADDR                     (APB1PERIPH_BASEADDR + 0x4400U)
#define USART3_BASEADDR                     (APB1PERIPH_BASEADDR + 0x4800U)
#define UART4_BASEADDR                      (APB1PERIPH_BASEADDR + 0x4C00U)
#define UART5_BASEADDR                      (APB1PERIPH_BASEADDR + 0x5000U)
#define I2C1_BASEADDR                       (APB1PERIPH_BASEADDR + 0x5400U)
#define I2C2_BASEADDR                       (APB1PERIPH_BASEADDR + 0x5800U)
#define I2C3_BASEADDR                       (APB1PERIPH_BASEADDR + 0x5C00U)
                                                                         
// base address of peripheral hanging on APB2
#define USART1_BASEADDR                     (APB2PERIPH_BASEADDR + 0x1000U)
#define USART6_BASEADDR                     (APB2PERIPH_BASEADDR + 0x1400U)
#define SPI1_BASEADDR                       (APB2PERIPH_BASEADDR + 0x3000U)
#define SPI4_BASEADDR                       (APB2PERIPH_BASEADDR + 0x3400U)
#define SPI5_BASEADDR                       (APB2PERIPH_BASEADDR + 0x5000U)
#define SPI6_BASEADDR                       (APB2PERIPH_BASEADDR + 0x5400U)
#define SYSCFG                              (APB2PERIPH_BASEADDR + 0x3800U)
#define EXTI                                (APB2PERIPH_BASEADDR + 0x3C00U)
                                                                         
// base address of peripheral hanging AHB1
#define GPIOA_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x0000U)
#define GPIOB_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x0400U)
#define GPIOC_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x0800U)
#define GPIOD_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x0C00U)
#define GPIOE_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x1000U)
#define GPIOF_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x1400U)
#define GPIOG_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x1800U)
#define GPIOH_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x1C00U)
#define GPIOI_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x2000U)
#define GPIOJ_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x2400U)
#define GPIOK_BASEADDR                      (AHB1PERIPH_BASEADDR + 0x2800U)

#define RCC_BASEADDR                        (AHB1PERIPH_BASEADDR + 0x3800U)





#endif
