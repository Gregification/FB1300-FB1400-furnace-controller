/*
 * Board.hpp
 *
 *  Created on: April 20, 2025
 *      Author: turtl
 */

#ifndef SRC_MASTERBOARD_HPP_
#define SRC_MASTERBOARD_HPP_

#include "system.hpp"

namespace Board {
    using namespace System;

    /**
     * inits everything that System::init() dosent
     *  things like ADC, opamp configs, regulators, etc.
     *  System::init() is common code for MCU isolated things like internal clocks, SPI configs, etc.
     */
    void init();

    /** front panel stuff */
    namespace HMI {
        /*** usb serial bridge *******************************/
        const GPIO::GPIO USB_BRIDGE_RESET = GPIO::PA0;

        /*** buzzer ******************************************/
        extern GPTIMER_Regs& BzTimer;
        void setBuzzFreq(uint16_t hz);
        void startBuzzer();
        void stopBuzzer();

        /*** led driver / switch sense ***********************/
        extern GPTIMER_Regs& BCTimer;

        /* returns true if switch in REMOTE mode */
//        bool isREMOTEMode();
//
//        void setLED

        constexpr uint32_t BCDutyMax = System::CLK::MFCLK / 1 ;
        struct __attribute__((__packed__)) BCDutyLUT {

        };

    }

    namespace HTR {
//        const GPIO::GPIO

    }

    /** Ethernet interface */
    namespace Eth {
        //w5500 lib from manufacturer: https://github.com/Wiznet/ioLibrary_Driver

//        extern SPI::SPI & spi;
        const GPIO::GPIO
            cs          = GPIO::PA9,
            reset       = GPIO::PA3; // MCU -> W5500
    }

    struct __attribute__((__packed__)) OpConfig {
        static const uint8_t VERSION = 0;
        uint8_t version;

    };
}


#endif /* SRC_BOARD_HPP_ */
