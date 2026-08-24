#pragma once
#include "driver/i2c_master.h"
#include "esp_lcd_panel_io.h"
#include "esp_lcd_panel_ops.h"
#include "esp_lcd_panel_ssd1306.h"
#include "ESP.hpp"
#include <string>



class DisplayMessages{
   
    public:
   
    void displayText(const std::string& txt) const;
    void displayException(const std::string& txt) const;
    void displaySpecs(const std::string& specs) const;
    void displayStartGame();
    void displayEndGame();
};