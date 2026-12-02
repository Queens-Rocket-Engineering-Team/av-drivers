#ifndef DRIVERS_HAL_H
#define DRIVERS_HAL_H

// Chooses HAL version based on the boards macros 

#if defined(STM32F1xx)

    #include "stm32f1xx_hal.h"

#elif defined(STM32H7xx)

    #include "stm32h7xx_hal.h"

#else

    #error "Unsupported STM32 variant"

#endif


#endif