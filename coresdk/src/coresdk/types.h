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
