#pragma once
#include "u8g2.h"
#include "u8g2_esp32_hal.h"
#include "esp_log.h"
#include "esp_timer.h"

struct PinSetup{
    static constexpr gpio_num_t OLED_SDA = GPIO_NUM_18;
    static constexpr gpio_num_t OLED_SCL= GPIO_NUM_17;
    static constexpr uint8_t OLED_ADDR= 0x3C;
    static constexpr gpio_num_t user_input_button = GPIO_NUM_4;
    static u8g2_t u8g2;
    
};

class ESP {
    public:
    void setupUserInputButton();
    void setupESP();
    void setupU8G2();
    

};