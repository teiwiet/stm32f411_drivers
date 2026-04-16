#ifndef STM32F411_DRIVERS_H 
#define STM32F411_DRIVERS_H

// base address of flash and sram,rom
#define FLASH                       0x08000000U
#define ROM                         0x1fff0000U
#define SRAM                        0x20000000U
#define SRAM1                       SRAM
#define SRAM2                       0x2001C000U

// AHB and APB peripheral address 
#define PERIPH_BASEADDR             0x40000000U
#define APB1PERIPH_BASEADDR         PERIPH_BASEADDR
#define APB2PERIPH_BASEADDR         0x40001000U
#define AHB1PERIPH_BASEADDR         0x40002000U
#define AHB2PERIPH_BASEADDR         0x50000000U

// base address of peripheral hanging on APB1 
#define SPI2_BASEADDR               (APB1PERIPH_BASEADDR + 0x3800)





#endif
