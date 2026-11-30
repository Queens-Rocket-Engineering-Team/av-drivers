#ifndef DRIVERS_HAL_H
#define DRIVERS_HAL_H

// Checks for the predefined macros by the board to determine the HAL version

#if defined(STM32F103xB)

    #include "stm32f1xx_hal.h"

#elif defined(STM32H743xx)

    #include "stm32h7xx_hal.h"

#else

    #error "Unsupported STM32 variant"

#endif


#endif