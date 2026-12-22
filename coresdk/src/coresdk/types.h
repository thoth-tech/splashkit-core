//
// TODO: This file needs to be deprecated -- all types should be placed in their
//       respective header file
//

/**
 * @header    types
 * @brief SplashKit Types simplifies data type creation and management for streamlined programming.
 * @attribute group types
 */

#ifndef types_hpp
#define types_hpp

#include <cstdint>
#include <string>
#include <vector>
#include <cstdint>

using std::string;
using std::vector;

namespace splashkit_lib
{
    /**
     * GPIO Pin Modes:
     *
     * @constant GPIO_INPUT   Input mode.
     * @constant GPIO_OUTPUT  Output mode.
     * @constant GPIO_ALT0    Alternate function mode 0.
     * @constant GPIO_ALT1    Alternate function mode 1.
     * @constant GPIO_ALT2    Alternate function mode 2.
     * @constant GPIO_ALT3    Alternate function mode 3.
     * @constant GPIO_ALT4    Alternate function mode 4.
     * @constant GPIO_ALT5    Alternate function mode 5.
     * @constant GPIO_DEFAULT_MODE  Default mode.
     */
    enum gpio_pin_mode
    {
        GPIO_INPUT = 0,
        GPIO_OUTPUT = 1,
        GPIO_ALT0 = 4,
        GPIO_ALT1 = 5,
        GPIO_ALT2 = 6,
        GPIO_ALT3 = 7,
        GPIO_ALT4 = 3,
        GPIO_ALT5 = 2,
        GPIO_DEFAULT_MODE = -1,
    };

    /**
     * GPIO Pin Values:
     *
     * @constant GPIO_DEFAULT_VALUE  Default value, indicates error.
     * @constant GPIO_LOW   Logic low (0).
     * @constant GPIO_HIGH  Logic high (1).
     */
    enum gpio_pin_value
    {
        GPIO_DEFAULT_VALUE = -1,
        GPIO_LOW = 0,
        GPIO_HIGH = 1
    };

    /**
     * GPIO Pull-up/Pull-down Configurations:
     *
     * @constant PUD_OFF   No pull-up or pull-down resistor.
     * @constant PUD_DOWN  Enable pull-down resistor.
     * @constant PUD_UP    Enable pull-up resistor.
     */
    enum pull_up_down
    {
        PUD_OFF = 0,
        PUD_DOWN = 1,
        PUD_UP = 2
    };

    /**
     * ADC Pins:
     *
     * @constant ADC_PIN_0  Analog Input Channel 0
     * @constant ADC_PIN_1  Analog Input Channel 1
     * @constant ADC_PIN_2  Analog Input Channel 2
     * @constant ADC_PIN_3  Analog Input Channel 3
     * @constant ADC_PIN_4  Analog Input Channel 4 (only available for ADS7830)
     * @constant ADC_PIN_5  Analog Input Channel 5 (only available for ADS7830)
     * @constant ADC_PIN_6  Analog Input Channel 6 (only available for ADS7830)
     * @constant ADC_PIN_7  Analog Input Channel 7 (only available for ADS7830)
     */
    enum adc_pin
    {
        ADC_PIN_0 = 0,
        ADC_PIN_1 = 1,
        ADC_PIN_2 = 2,
        ADC_PIN_3 = 3,
        ADC_PIN_4 = 4,
        ADC_PIN_5 = 5,
        ADC_PIN_6 = 6,
        ADC_PIN_7 = 7,
        // ADC_SDA = 8,
        // ADC_SCL = 9,
        // ADC_VREF = 10,
        // ADC_COM = 12,
        // ADC_AD0 = 13,
        // ADC_AD1 = 14,
    };

    /**
     * Motor Movement Directions:
     * @constant MOTOR_FORWARD  Motor moves forward.
     * @constant MOTOR_BACKWARD Motor moves backward.
     *  
     * */
      enum motor_direction {
        MOTOR_FORWARD,
        MOTOR_BACKWARD
    };

    /**
     * ADC Type:
     *
     * @constant ADS7830  8-Bit, 8-Channel Sampling A/D Converter with I2C Interface
     * @constant PCF8591  8-Bit, 4-Channel Sampling A/D Converter with I2C Interface
     */
    enum adc_type
    {
        ADS7830 = 0,
        PCF8591 = 1,
    };

    /**
     * Motor Driver Types:
     * @constant L298N  Dual H-Bridge Motor Driver
     */

    enum motor_driver_type
    {
        L298N = 0,
        // L293D = 1,
        // TB6612FNG = 2,
        // DRV8835 = 3,
        // DRV8834 = 4,
        // DRV8825 = 5,
        // A4988 = 6,
    };
}
#endif /* types_hpp */
