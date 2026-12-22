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
