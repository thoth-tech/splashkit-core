/**
 * @header raspi_gpio
 * @brief Splashkit allows you to read and write to the GPIO pins on the Raspberry Pi.
 * @author Aditya Parmar
 * @attribute group raspberry
 * @attribute static raspberry
 */

#ifndef raspi_gpio_hpp
#define raspi_gpio_hpp

#include <stdint.h>
#include "networking.h"
#include "raspi_adc.h"

namespace splashkit_lib
{
    /**
     * Raspberry Pi GPIO Board Pin Descriptions:
     *
     * @constant PIN_1    3.3V Power Supply
     * @constant PIN_2    5V Power Supply
     * @constant PIN_3    GPIO 2 / SDA (I2C)
     * @constant PIN_4    5V Power Supply
     * @constant PIN_5    GPIO 3 / SCL (I2C)
     * @constant PIN_6    Ground
     * @constant PIN_7    GPIO 4 / GPCLK0
     * @constant PIN_8    GPIO 14 / TXD (UART)
     * @constant PIN_9    Ground
     * @constant PIN_10   GPIO 15 / RXD (UART)
     * @constant PIN_11   GPIO 17
     * @constant PIN_12   GPIO 18 / PCM_CLK
     * @constant PIN_13   GPIO 27
     * @constant PIN_14   Ground
     * @constant PIN_15   GPIO 22
     * @constant PIN_16   GPIO 23
     * @constant PIN_17   3.3V Power Supply
     * @constant PIN_18   GPIO 24
     * @constant PIN_19   GPIO 10 / MOSI (SPI)
     * @constant PIN_20   Ground
     * @constant PIN_21   GPIO 9 / MISO (SPI)
     * @constant PIN_22   GPIO 25
     * @constant PIN_23   GPIO 11 / SCLK (SPI)
     * @constant PIN_24   GPIO 8 / CE0 (SPI)
     * @constant PIN_25   Ground
     * @constant PIN_26   GPIO 7 / CE1 (SPI)
     * @constant PIN_27   ID_SD (I2C ID EEPROM)
     * @constant PIN_28   ID_SC (I2C ID EEPROM)
     * @constant PIN_29   GPIO 5
     * @constant PIN_30   Ground
     * @constant PIN_31   GPIO 6
     * @constant PIN_32   GPIO 12 / PWM0
     * @constant PIN_33   GPIO 13
     * @constant PIN_34   Ground
     * @constant PIN_35   GPIO 19 / MISO (PCM)
     * @constant PIN_36   GPIO 16 / CE0 (PCM_FS)
     * @constant PIN_37   GPIO 26
     * @constant PIN_38   GPIO 20 / MOSI (PCM_DIN)
     * @constant PIN_39   Ground
     * @constant PIN_40   GPIO 21 / SCLK (PCM_DOUT)
     */
    enum gpio_pin
    {
        PIN_1 = 1,
        PIN_2 = 2,
        PIN_3 = 3,
        PIN_4 = 4,
        PIN_5 = 5,
        PIN_6 = 6,
        PIN_7 = 7,
        PIN_8 = 8,
        PIN_9 = 9,
        PIN_10 = 10,
        PIN_11 = 11,
        PIN_12 = 12,
        PIN_13 = 13,
        PIN_14 = 14,
        PIN_15 = 15,
        PIN_16 = 16,
        PIN_17 = 17,
        PIN_18 = 18,
        PIN_19 = 19,
        PIN_20 = 20,
        PIN_21 = 21,
        PIN_22 = 22,
        PIN_23 = 23,
        PIN_24 = 24,
        PIN_25 = 25,
        PIN_26 = 26,
        PIN_27 = 27,
        PIN_28 = 28,
        PIN_29 = 29,
        PIN_30 = 30,
        PIN_31 = 31,
        PIN_32 = 32,
        PIN_33 = 33,
        PIN_34 = 34,
        PIN_35 = 35,
        PIN_36 = 36,
        PIN_37 = 37,
        PIN_38 = 38,
        PIN_39 = 39,
        PIN_40 = 40,
    };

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
     * @brief Initializes the GPIO library.
     *
     * This function initializes the GPIO library for use. It should be called before any other GPIO functions.
     */
    void raspi_init();

    /**
     * Checks if the system has GPIO capabilities.
     *
     * @return true if the system has GPIO capabilities, false otherwise.
     */
    bool has_gpio();

    /**
     * @brief Sets the mode of the specified pin.
     *
     * This function sets the mode of the specified pin to the specified mode.
     *
     * @param pin   The pin to set the mode for.
     * @param mode  The mode to set for the pin.
     */
    void raspi_set_mode(gpio_pin pin, gpio_pin_mode mode);

    /**
     * @brief Gets the mode of the specified pin.
     *
     * This function retrieves the mode of the specified pin.
     *
     * @param pin   The pin to get the mode for.
     * @returns     The mode of the pin.
     */
    gpio_pin_mode raspi_get_mode(gpio_pin pin);

    /**
     * @brief Writes a value to the specified pin.
     *
     * This function writes the specified value to the specified pin.
     *
     * @param pin    The pin to write the value to.
     * @param value  The value to write to the pin.
     */
    void raspi_write(gpio_pin pin, gpio_pin_value value);

    /**
     * @brief Sets the pull up/down mode for the specified pin.
     *
     * This function sets the pull-up/down mode for the specified pin.
     *
     * @param pin   The pin to set the pull up/down mode for.
     * @param pud   The pull up/down mode to set for the pin.
     */
    void raspi_set_pull_up_down(gpio_pin pin, pull_up_down pud);

    /**
     * @brief Sets the PWM range for the specified pin.
     *
     * This function sets the PWM range for the specified pin.
     * Valid values for the range are 25 - 40000
     *
     * @param pin    The pin to set the PWM range for.
     * @param range  The PWM range to set for the pin.
     */
    void raspi_set_pwm_range(gpio_pin pin, int range);

    /**
     * @brief Sets the PWM frequency for the specified pin.
     *
     * This function sets the PWM frequency for the specified pin.
     *
     * @param pin         The pin to set the PWM frequency for.
     * @param frequency   The PWM frequency to set for the pin.
     */
    void raspi_set_pwm_frequency(gpio_pin pin, int frequency);

    /**
     * @brief Sets the PWM duty cycle for the specified pin.
     *
     * This function sets the PWM duty cycle for the specified pin.
     *
     * @param pin         The pin to set the PWM duty cycle for.
     * @param dutycycle   The PWM duty cycle to set for the pin.
     */
    void raspi_set_pwm_dutycycle(gpio_pin pin, int dutycycle);

    /**
     * @brief Reads the value from the specified pin.
     *
     * This function reads the value from the specified pin.
     *
     * @param pin  The pin to read the value from.
     * @returns    The value read from the pin.
     */
    gpio_pin_value raspi_read(gpio_pin pin);

    /**
     * @brief Opens SPI communication on selected channel.
     *
     * This function opens SPI communication on a particular channel. It will return -1 if not using Raspberry Pi.
     *
     * @param channel    The SPI channel to use.
     * @param speed      The speed of data transfer (in baud).
     * @param spi_flags  Optional flags for the SPI modes and settings.
     * @returns          The handle referencing this particular connection.
     */
    int raspi_spi_open(int channel, int speed, int spi_flags);

    /**
     * @brief Closes SPI communication on selected channel. It will return -1 if not using Raspberry Pi.
     *
     * This function closes SPI communication on a particular channel.
     *
     * @param handle  A reference to the specific SPI connection to close.
     * @returns       A value indicating success or failure.
     */
    int raspi_spi_close(int handle);

    /**
     * @brief Transfers data on specified SPI connection. It will return -1 if not using Raspberry Pi.
     *
     * This function transfers data through SPI, it sends data from sendBuf and receives it into recvBuf.
     *
     * @param handle   The reference for a specific SPI connection.
     * @param send     The data to send.
     * @param count    The number of bytes to be transferred.
     * @param bytes_transfered  The number of bytes transferred (output)
     * @returns        The data returned from the spi transfer
     */
    string raspi_spi_transfer(int handle, const string &send, int count, int &bytes_transfered);

    /**
     * Opens I2C communication on selected address. It will return -1 if not using Raspberry Pi.
     *
     * @param bus    The bus of the I2C device.
     * @param address    The address of the I2C device.
     * @returns          The handle referencing this particular connection.
     */
    int raspi_i2c_open(int bus, int address);

    /**
     * Writes data to specified I2C connection.
     *
     * @param handle   The reference for a specific I2C connection.
     * @param data     The data to send.
     */
    void raspi_i2c_write(int handle, int data);

    /**
     * Writes 8-bit (1 byte) or 16-bit (2 bytes) data to specified I2C connection.
     *
     * @param handle   The reference for a specific I2C connection.
     * @param reg      The register to send the data to
     * @param data     The data to send.
     * @param bytes    The number of bytes to be transferred.
     *
     * @attribute suffix data
     */
    void raspi_i2c_write(int handle, int reg, int data, int bytes);

    /**
     * Converts an ASCII character to a binary value to be used with the Quad 14-segment display module (HT16K33 backpack).
     *
     * @param ascii_char   The ascii character to be converted to a 16-bit binary value.
     * @returns            The binary value used to display a character on the 14-segment display.
     */
    unsigned short get_alpha_font_14_seg(char ascii_char);

    /**
     * @brief Sets the pulse width for the specified pin.
     *
     * This function sets the pulse width for the specified pin.
     *
     * @param pin         The pin to set the pulse width for.
     * @param pulsewidth  The pulse width to set for the pin.
     */
    void raspi_set_servo_pulsewidth(gpio_pin pin, int pulsewidth);

    /**
     * @brief Gets the pulse width for the specified pin.
     *
     * This function retrieves the pulse width for the specified pin.
     *
     * @param pin  The pin to get the pulse width for.
     * @returns    The pulse width of the pin.
     */
    int raspi_get_servo_pulsewidth(gpio_pin pin);

    /**
     * @brief Cleans up and releases any resources used by the GPIO library.
     *
     * This function should be called when you are finished using the GPIO library. It sets all pin modes to INPUT and values to LOW.
     */
    void raspi_cleanup();

    /**
     * @brief Initialises a remote connection to a Raspberry Pi.
     *
     * This function initialises a connection to a remote Raspberry Pi using the specified name, host, and port.
     *
     * @param name   The name of the connection.
     * @param host   The host address of the Raspberry Pi.
     * @param port   The port to use for the connection.
     * @returns      The connection object used to communicate with the remote Raspberry Pi.
     */
    connection remote_raspi_init(const string &name, const string &host, unsigned short int port);

    /**
     * @brief Sets the mode of the specified pin on a remote Raspberry Pi.
     *
     * This function sets the mode of a specific pin on a remote Raspberry Pi.
     *
     * @param pi     The connection object to the remote Raspberry Pi.
     * @param pin    The pin to set the mode for.
     * @param mode   The mode to set for the pin.
     */
    void remote_raspi_set_mode(connection pi, gpio_pin pin, gpio_pin_mode mode);

    /**
     * @brief Gets the mode of the specified pin on a remote Raspberry Pi.
     *
     * This function retrieves the mode of a specific pin on a remote Raspberry Pi.
     *
     * @param pi     The connection object to the remote Raspberry Pi.
     * @param pin    The pin to get the mode for.
     * @returns      The mode of the pin.
     */
    gpio_pin_mode remote_raspi_get_mode(connection pi, gpio_pin pin);

    /**
     * @brief Sets the pull up/down mode for the specified pin on a remote Raspberry Pi.
     *
     * This function sets the pull-up/down mode of a specific pin on a remote Raspberry Pi.
     *
     * @param pi     The connection object to the remote Raspberry Pi.
     * @param pin    The pin to set the pull up/down mode for.
     * @param pud    The pull up/down mode to set for the pin.
     */
    void remote_raspi_set_pull_up_down(connection pi, gpio_pin pin, pull_up_down pud);

    /**
     * @brief Writes a value to the specified pin on a remote Raspberry Pi.
     *
     * This function writes a specified value to a specific pin on a remote Raspberry Pi.
     *
     * @param pi     The connection object to the remote Raspberry Pi.
     * @param pin    The pin to write the value to.
     * @param value  The value to write to the pin.
     */
    void remote_raspi_write(connection pi, gpio_pin pin, gpio_pin_value value);

    /**
     * @brief Reads the value from the specified pin on a remote Raspberry Pi.
     *
     * This function reads the value from a specific pin on a remote Raspberry Pi.
     *
     * @param pi     The connection object to the remote Raspberry Pi.
     * @param pin    The pin to read the value from.
     * @returns      The value read from the pin.
     */
    gpio_pin_value remote_raspi_read(connection pi, gpio_pin pin);

    /**
     * @brief Sets the PWM range for the specified pin on a remote Raspberry Pi.
     *
     * This function sets the PWM range for a specific pin on a remote Raspberry Pi.
     * Valid values for the range are 25 - 40000
     *
     * @param pi     The connection object to the remote Raspberry Pi.
     * @param pin    The pin to set the PWM range for.
     * @param range  The PWM range to set for the pin.
     */
    void remote_raspi_set_pwm_range(connection pi, gpio_pin pin, int range);

    /**
     * @brief Sets the PWM frequency for the specified pin on a remote Raspberry Pi.
     *
     * This function sets the PWM frequency for a specific pin on a remote Raspberry Pi.
     *
     * @param pi         The connection object to the remote Raspberry Pi.
     * @param pin        The pin to set the PWM frequency for.
     * @param frequency  The PWM frequency to set for the pin.
     */
    void remote_raspi_set_pwm_frequency(connection pi, gpio_pin pin, int frequency);

    /**
     * @brief Sets the PWM duty cycle for the specified pin on a remote Raspberry Pi.
     *
     * This function sets the PWM duty cycle for a specific pin on a remote Raspberry Pi.
     *
     * @param pi         The connection object to the remote Raspberry Pi.
     * @param pin        The pin to set the PWM duty cycle for.
     * @param dutycycle  The PWM duty cycle to set for the pin.
     */
    void remote_raspi_set_pwm_dutycycle(connection pi, gpio_pin pin, int dutycycle);

    /**
     * @brief Cleans up and releases the connection to a remote Raspberry Pi.
     *
     * This function closes the connection to the remote Raspberry Pi and releases any resources associated with it.
     *
     * @param pi  The connection object to the remote Raspberry Pi.
     * @returns   true if the cleanup was successful, false otherwise.
     */
    bool remote_raspi_cleanup(connection pi);

    /**
     * @brief Converts a GPIO Pin Value to an integer.
     *
     * Converts the specified pin value to an integer, to use in calculations.
     *
     * @param value  The pin to read the value from.
     * @returns      The pin value as an integer.
     */
    int gpio_pin_to_int(gpio_pin_value value);
}
#endif /* raspi_gpio_hpp */
