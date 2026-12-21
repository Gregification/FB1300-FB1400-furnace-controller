/*
 * task_test.cpp
 *
 *  Created on: Apr 20, 2026
 *      Author: turtl
 */

#include "task_test.hpp"

#include "Core/system.hpp"
#include "Core/Board.hpp"

void Task::test(void*) {

    DL_GPIO_initDigitalOutputFeatures(
            System::GPIO::PA18.iomux,
            DL_GPIO_INVERSION::DL_GPIO_INVERSION_DISABLE,
            DL_GPIO_RESISTOR::DL_GPIO_RESISTOR_PULL_DOWN,
            DL_GPIO_DRIVE_STRENGTH::DL_GPIO_DRIVE_STRENGTH_LOW,
            DL_GPIO_HIZ::DL_GPIO_HIZ_DISABLE);

    DL_GPIO_enableOutput(GPIOPINPUX(System::GPIO::PA18));

    while(1) {
        System::GPIO::PA18.toggle();
        System::UART::uart_ui.nputs(ARRANDN("moo" NEWLINE));
        vTaskDelay(pdMS_TO_TICKS(1e3));
    }

    vTaskDelete( NULL );
}
