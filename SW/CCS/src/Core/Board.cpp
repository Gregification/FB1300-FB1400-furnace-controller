/*
 * MasterBoard.cpp
 *
 *  Created on: Dec 13, 2025
 *      Author: turtl
 */

#include "Board.hpp"
#include "task.h"
#include "Core/std alternatives/string.hpp"

// absurd naming!!! yippie!

namespace Board {
    namespace Eth {
//        SPI::SPI & spi = System::SPI::spi0;
    }

    namespace HMI {
        /*** buzzer ******************************************/
        GPTIMER_Regs& BzTimer = *TIMA1;
        DL_TimerA_PWMConfig BzPWM;

        /*** led driver / switch sense ***********************/
        /* if TIMG14, or TIMA0 must update PWM config args to account for 4 CC's */
        GPTIMER_Regs& BCTimer = *TIMG12;
        DL_Timer_PWMConfig BCPWM;

    }
}

namespace System::UART {
    UART & uart_ui = uart0;
//    UART & uart_ui = uart1;
}

void Board::init() {
    {
//        using namespace LED;
//
//        for(auto & pin : indicators) {
//            DL_GPIO_initDigitalOutputFeatures(
//                    pin.iomux,
//                    DL_GPIO_INVERSION::DL_GPIO_INVERSION_ENABLE,
//                    DL_GPIO_RESISTOR::DL_GPIO_RESISTOR_NONE,
//                    DL_GPIO_DRIVE_STRENGTH::DL_GPIO_DRIVE_STRENGTH_LOW,
//                    DL_GPIO_HIZ::DL_GPIO_HIZ_DISABLE
//                );
//            DL_GPIO_clearPins(GPIOPINPUX(pin));
//            DL_GPIO_enableOutput(GPIOPINPUX(pin));
//        }
    }

    {
        using namespace HMI;

        /*** usb serial bridge *******************************/
        DL_GPIO_initDigitalOutputFeatures(
                USB_BRIDGE_RESET.iomux,
                DL_GPIO_INVERSION::DL_GPIO_INVERSION_ENABLE,
                DL_GPIO_RESISTOR::DL_GPIO_RESISTOR_PULL_UP,
                DL_GPIO_DRIVE_STRENGTH::DL_GPIO_DRIVE_STRENGTH_LOW,
                DL_GPIO_HIZ::DL_GPIO_HIZ_DISABLE);

        DL_GPIO_enableOutput(GPIOPINPUX(USB_BRIDGE_RESET));


        /*** buzzer ******************************************/

//        constexpr DL_Timer_ClockConfig clkConfig = {
//                DL_TIMER_CLOCK::DL_TIMER_CLOCK_MFCLK,
//                DL_TIMER_CLOCK_DIVIDE::DL_TIMER_CLOCK_DIVIDE_1
//            };
//
//        DL_Timer_setClockConfig(&timer, &clkConfig);
//
//        constexpr DL_Timer_PWMConfig timerPWM = {
//                 .period = 0,
//                 .pwmMode = DL_TIMER_PWM_MODE::DL_TIMER_PWM_MODE_CENTER_ALIGN,
//                 .isTimerWithFourCC = false,
//            };
    }
}
