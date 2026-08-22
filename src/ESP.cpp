#include "ESP.hpp"

// Definition of the static U8g2 object
u8g2_t PinSetup::u8g2{};

void ESP::setupESP()
{
    setupU8G2();
    setupUserInputButton();
}

void ESP::setupUserInputButton(){
    gpio_config_t button_config = {};
    button_config.pin_bit_mask = (1ULL << PinSetup::user_input_button);
    button_config.mode = GPIO_MODE_INPUT;
    button_config.pull_up_en = GPIO_PULLUP_ENABLE;
    button_config.pull_down_en = GPIO_PULLDOWN_DISABLE;

gpio_config(&button_config);
}

void ESP::setupU8G2()
{
    ESP_LOGI("DEBUG", "1 HAL config");

    u8g2_esp32_hal_t hal = U8G2_ESP32_HAL_DEFAULT;
    hal.bus.i2c.sda = PinSetup::OLED_SDA;
    hal.bus.i2c.scl = PinSetup::OLED_SCL;

    u8g2_esp32_hal_init(hal);

    ESP_LOGI("DEBUG", "2 HAL init done");

    u8g2_Setup_ssd1306_i2c_128x64_noname_f(
        &PinSetup::u8g2,
        U8G2_R0,
        u8g2_esp32_i2c_byte_cb,
        u8g2_esp32_gpio_and_delay_cb
    );

    ESP_LOGI("DEBUG", "3 u8g2 setup done");

    u8x8_SetI2CAddress(
        &PinSetup::u8g2.u8x8,
        PinSetup::OLED_ADDR << 1
    );

    ESP_LOGI("DEBUG", "4 address set");

    u8g2_InitDisplay(&PinSetup::u8g2);

    ESP_LOGI("DEBUG", "5 InitDisplay done");

    u8g2_SetPowerSave(&PinSetup::u8g2, 0);

    ESP_LOGI("DEBUG", "6 PowerSave done");
}