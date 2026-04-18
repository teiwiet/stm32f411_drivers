#ifndef STM32F411_DRIVERS_H 
#define STM32F411_DRIVERS_H

#include<stdint.h>
// base address of flash and sram,rom
#define FLASH                                   0x08000000U
#define ROM                                     0x1fff0000U
#define SRAM                                    0x20000000U
#define SRAM1                                   SRAM
#define SRAM2                                   0x2001C000U

// AHB and APB peripheral address 
#define PERIPH_BASEADDR                         0x40000000U
#define APB1PERIPH_BASEADDR                     PERIPH_BASEADDR
#define APB2PERIPH_BASEADDR                     0x40010000U
#define AHB1PERIPH_BASEADDR                     0x40020000U
#define AHB2PERIPH_BASEADDR                     0x50000000U

// base address of peripheral hanging on APB    1 
#define SPI2_BASEADDR                           (APB1PERIPH_BASEADDR + 0x3800U)
#define SPI3_BASEADDR                           (APB1PERIPH_BASEADDR + 0x3C00U)
#define USART2_BASEADDR                         (APB1PERIPH_BASEADDR + 0x4400U)
#define USART3_BASEADDR                         (APB1PERIPH_BASEADDR + 0x4800U)
#define UART4_BASEADDR                          (APB1PERIPH_BASEADDR + 0x4C00U)
#define UART5_BASEADDR                          (APB1PERIPH_BASEADDR + 0x5000U)
#define I2C1_BASEADDR                           (APB1PERIPH_BASEADDR + 0x5400U)
#define I2C2_BASEADDR                           (APB1PERIPH_BASEADDR + 0x5800U)
#define I2C3_BASEADDR                           (APB1PERIPH_BASEADDR + 0x5C00U)
                                                                             
// base address of peripheral hanging on APB    2
#define USART1_BASEADDR                         (APB2PERIPH_BASEADDR + 0x1000U)
#define USART6_BASEADDR                         (APB2PERIPH_BASEADDR + 0x1400U)
#define SPI1_BASEADDR                           (APB2PERIPH_BASEADDR + 0x3000U)
#define SPI4_BASEADDR                           (APB2PERIPH_BASEADDR + 0x3400U)
#define SPI5_BASEADDR                           (APB2PERIPH_BASEADDR + 0x5000U)
#define SPI6_BASEADDR                           (APB2PERIPH_BASEADDR + 0x5400U)
#define SYSCFG                                  (APB2PERIPH_BASEADDR + 0x3800U)
#define EXTI                                    (APB2PERIPH_BASEADDR + 0x3C00U)
                                                                             
// base address of peripheral hanging AHB1
#define GPIOA_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x0000U)
#define GPIOB_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x0400U)
#define GPIOC_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x0800U)
#define GPIOD_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x0C00U)
#define GPIOE_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x1000U)
#define GPIOF_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x1400U)
#define GPIOG_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x1800U)
#define GPIOH_BASEADDR                          (AHB1PERIPH_BASEADDR + 0x1C00U)

#define RCC_BASEADDR                            (AHB1PERIPH_BASEADDR + 0x3800U)


typedef struct {
    volatile uint32_t MODER;                    // offset 0x00 
    volatile uint32_t OTYPER;                   // offset 0x04 
    volatile uint32_t OSPEEDR;                  // offset 0x08
    volatile uint32_t PUPDR;                    // offset 0x0C
    volatile uint32_t IDR;                      // offset 0x10
    volatile uint32_t ODR;                      // offset 0x14 
    volatile uint32_t BSRR;                     // offset 0x18
    volatile uint32_t LCKR;                     // offset 0x1C
    volatile uint32_t AFR[2];                   // offset 0x20 && 0x24
}GPIO_Regdef_t;

typedef struct{
    volatile uint32_t CR;                       // offset 0x00
    volatile uint32_t PLLCFGR;                  // offset 0x04
    volatile uint32_t CFGR;                     // offset 0x08
    volatile uint32_t CIR;                      // offset 0x0C
    volatile uint32_t AHB1RSTR;                 // offset 0x10
    volatile uint32_t AHB2RSTR;                 // offset 0x14
    volatile uint32_t AHB3RSTR;                 // offset 0x18
    volatile uint32_t reserved1;                // offset 0x1C
    volatile uint32_t APB1RSTR;                 // offset 0x20
    volatile uint32_t APB2RSTR;                 // offset 0x24
    volatile uint32_t reserved2[2];             // offset 0x28 && 0x2C
    volatile uint32_t AHB1ENR;                  // offset 0x30
    volatile uint32_t AHB2ENR;                  // offset 0x34
    volatile uint32_t AHB3ENR;                  // offset 0x38
    volatile uint32_t reserved3;                // offset 0x3C
    volatile uint32_t APB1ENR;                  // offset 0x40
    volatile uint32_t APB2ENR;                  // offset 0x44
    volatile uint32_t reserved4[2];             // offset 0x48 && 0x4C
    volatile uint32_t AHB1LPENR;                // offset 0x50
    volatile uint32_t AHB2LPENR;                // offset 0x54
    volatile uint32_t AHB3LPENR;                // offset 0x58
    volatile uint32_t reserved5;                // offset 0x5C
    volatile uint32_t APB1LPENR;                // offset 0x60
    volatile uint32_t APB2LPENR;                // offset 0x64
    volatile uint32_t reserved6[2];             // offset 0x68 && 0x6C
    volatile uint32_t BDCR;                     // offset 0x70
    volatile uint32_t CSR;                      // offset 0x70
    volatile uint32_t reserved7[2];             // offset 0x78 && 0x7C
    volatile uint32_t SSCGR;                    // offset 0x80
    volatile uint32_t PLLI2SCFGR;               // offset 0x84
}RCC_Regdef_t;


// GPIO signing macro 
#define GPIOA                                   ((GPIO_Regdef_t*)GPIOA_BASEADDR)
#define GPIOB                                   ((GPIO_Regdef_t*)GPIOB_BASEADDR)
#define GPIOC                                   ((GPIO_Regdef_t*)GPIOC_BASEADDR)
#define GPIOD                                   ((GPIO_Regdef_t*)GPIOD_BASEADDR)
#define GPIOE                                   ((GPIO_Regdef_t*)GPIOE_BASEADDR)
#define GPIOF                                   ((GPIO_Regdef_t*)GPIOF_BASEADDR)
#define GPIOG                                   ((GPIO_Regdef_t*)GPIOG_BASEADDR)
#define GPIOH                                   ((GPIO_Regdef_t*)GPIOH_BASEADDR)
#define GPIOI                                   ((GPIO_Regdef_t*)GPIOI_BASEADDR)

#define RCC                                     ((RCC_Regdef_t*)RCC_BASEADDR)


// GPIO clock enable macro 
#define GPIOA_CLK_EN()                          (RCC->AHB1ENR |= (1<<0))
#define GPIOB_CLK_EN()                          (RCC->AHB1ENR |= (1<<1))
#define GPIOC_CLK_EN()                          (RCC->AHB1ENR |= (1<<2))
#define GPIOD_CLK_EN()                          (RCC->AHB1ENR |= (1<<3))
#define GPIOE_CLK_EN()                          (RCC->AHB1ENR |= (1<<4))
#define GPIOF_CLK_EN()                          (RCC->AHB1ENR |= (1<<5))
#define GPIOG_CLK_EN()                          (RCC->AHB1ENR |= (1<<6))
#define GPIOH_CLK_EN()                          (RCC->AHB1ENR |= (1<<7))

// I2C clock enable macro 
#define I2C1_CLK_EN()                           (RCC->APB1ENR |= (1<<21))
#define I2C2_CLK_EN()                           (RCC->APB1ENR |= (1<<22))
#define I2C3_CLK_EN()                           (RCC->APB1ENR |= (1<<23))

// USART & UART clock enable macro 
#define USART1_CLK_EN()                         (RCC->APB2ENR |= (1<<4))
#define USART2_CLK_EN()                         (RCC->APB1ENR |= (1<<17))
#define USART3_CLK_EN()                         (RCC->APB1ENR |= (1<<18))
#define UART4_CLK_EN()                          (RCC->APB1ENR |= (1<<19))
#define UART5_CLK_EN()                          (RCC->APB1ENR |= (1<<20))
#define USART6_CLK_EN()                         (RCC->APB2ENR |= (1<<5))

// SPI clock enbale macro
#define SPI1_CLK_EN()                           (RCC->APB2ENR |= (1<<12))
#define SPI2_CLK_EN()                           (RCC->APB1ENR |= (1<<14))
#define SPI3_CLK_EN()                           (RCC->APB1ENR |= (1<<15))
#define SPI4_CLK_EN()                           (RCC->APB2ENR |= (1<<13))
#define SPI5_CLK_EN()                           (RCC->APB2ENR |= (1<<20))
#define SPI6_CLK_EN()                           (RCC->APB2ENR |= (1<<21))


// GPIO clock disable macro 
#define GPIOA_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<0))
#define GPIOB_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<1))
#define GPIOC_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<2))
#define GPIOD_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<3))
#define GPIOE_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<4))
#define GPIOF_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<5))
#define GPIOG_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<6))
#define GPIOH_CLK_DI()                          (RCC->AHB1ENR &= ~(1<<7))

// I2C clock disable macro                                     
#define I2C1_CLK_DI()                           (RCC->APB1ENR &= ~(1<<21))
#define I2C2_CLK_DI()                           (RCC->APB1ENR &= ~(1<<22))
#define I2C3_CLK_DI()                           (RCC->APB1ENR &= ~(1<<23))

// USART & UART clock disable macro                             
#define USART1_CLK_DI()                         (RCC->APB2ENR &= ~(1<<4))
#define USART2_CLK_DI()                         (RCC->APB1ENR &= ~(1<<17))
#define USART3_CLK_DI()                         (RCC->APB1ENR &= ~(1<<18))
#define UART4_CLK_DI()                          (RCC->APB1ENR &= ~(1<<19))
#define UART5_CLK_DI()                          (RCC->APB1ENR &= ~(1<<20))
#define USART6_CLK_DI()                         (RCC->APB2ENR &= ~(1<<5))

// SPI clock disable macro
#define SPI1_CLK_DI()                           (RCC->APB2ENR &= ~(1<<12))
#define SPI2_CLK_DI()                           (RCC->APB1ENR &= ~(1<<14))
#define SPI3_CLK_DI()                           (RCC->APB1ENR &= ~(1<<15))
#define SPI4_CLK_DI()                           (RCC->APB2ENR &= ~(1<<13))
#define SPI5_CLK_DI()                           (RCC->APB2ENR &= ~(1<<20))
#define SPI6_CLK_DI()                           (RCC->APB2ENR &= ~(1<<21))

// generic macros 
#define ENABLE                                  1 
#define DISABLE                                 0 
#define SET                                     ENABLE 
#define RESET                                   DISABLE
#define GPIO_PIN_SET                            SET
#define GPIO_PIN_RESET                          RESET

// GPIO pin mode
#define GPIO_MODE_IN                            0
#define GPIO_MODE_OUT                           1
#define GPIO_MODE_ALTFN                         2
#define GPIO_MODE_ANALOG                        3









#endif
