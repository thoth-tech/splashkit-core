/**
 * @header raspi_adc
 * @brief Provides support for using an ADC device with the GPIO pins on the Raspberry Pi.
 * @author Aditya Parmar
 *
 * @attribute group  raspberry
 * @attribute static raspberry
 */

#ifndef raspi_adc_hpp
#define raspi_adc_hpp

#include <string>
using std::string;

namespace splashkit_lib
{
    /**
     * The `adc_device` type is used to refer to ADC (Analog-to-Digital Converter)
     * devices that can be managed by the SplashKit ADC code, such as ADS7830.
     * ADC devices are:
     *
     *   - loaded with `open_adc`,
     *   - accessed using `adc_device_named` or checked with `has_adc_device`,
     *   - read using `read_adc` to retrieve analog values from specific channels,
     *   - and must be closed using `close_adc` (to release a specific
     *     ADC device) or `close_all_adc` (to release all loaded ADC devices).
     *
     * ADC devices allow you to interface with external analog sensors or inputs,
     * converting their signals into digital values for processing in your application.
     *
     * @attribute class adc_device
     */
    typedef struct _adc_data *adc_device;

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
     * Checks if an ADC device with the given name has been loaded.
     *
     * @param name  The name used to identify the ADC device.
     * @returns     true if an ADC device with the supplied name exists.
     */
    bool has_adc_device(const string &name);

    /**
     * Retrieve an ADC device that has been loaded.
     *
     * @param name  The name of the ADC device.
     * @returns     The adc_device pointer if found; otherwise, nullptr.
     */
    adc_device adc_device_named(const string &name);

    /**
     * Loads an ADC device on the specified I2C bus at a given address.
     *
     * @param name    The name to assign this ADC device.
     * @param bus     The I2C bus number.
     * @param address The I2C address of the ADC device.
     * @param type_of_adc    The type of ADC device (e.g., ADS7830, PCF8591).
     * @returns A valid adc_device on success, or nullptr on failure.
     *
     * @attribute class  adc_device
     * @attribute constructor true
     * @attribute suffix with_bus
     */
    adc_device open_adc(const string &name, int bus, int address, adc_type type_of_adc);

    /**
     * Opens an ADC device with the specified name and type. Defaults to bus 1 and address 0x48.
     *
     * @param name  The name of the ADC device to open.
     * @param type_of_adc  The type of ADC device (e.g., ADS7830, PCF8591).
     * @returns     A valid adc_device on success, or nullptr on failure.
     *
     * @attribute class        adc_device
     * @attribute constructor  true
     */
    adc_device open_adc(const string &name, adc_type type_of_adc);

    /**
     * Reads an 8-bit value from the specified ADC channel on the device.
     *
     * @param adc      The ADC device to read from.
     * @param channel  The channel number to read (range depends on ADC type).
     * @returns        The ADC conversion value (0–255), or -1 on error.
     *
     * @attribute class   adc_device
     * @attribute self    adc
     * @attribute method  read
     */
    int read_adc(adc_device adc, adc_pin channel);

    /**
     * Reads an 8-bit value from the specified ADC channel on the device using its name.
     *
     * @param name     The ADC name string to close.
     * @param channel  The channel number to read (range depends on ADC type).
     * @returns        The ADC conversion value (0–255), or -1 on error.
     *
     * @attribute suffix  named
     */
    int read_adc(const string &name, adc_pin channel);

    /**
     * Closes an ADC device given its pointer.
     *
     * @param adc  The ADC device to close.
     *
     * @attribute class       adc_device
     * @attribute self        adc
     * @attribute destructor  true
     * @attribute method      close
     */
    void close_adc(adc_device adc);

    /**
     * Closes an ADC device given its name.
     *
     * @param name  The name of the ADC device to close.
     *
     * @attribute suffix  named
     */
    void close_adc(const string &name);

    /**
     * Closes all ADC devices that have been opened.
     */
    void close_all_adc();
}
#endif /* raspi_adc_hpp */
