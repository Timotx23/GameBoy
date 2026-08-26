#pragma once
#include "driver/i2c_master.h"
#include "esp_lcd_panel_io.h"
#include "esp_lcd_panel_ops.h"
#include "esp_lcd_panel_ssd1306.h"
#include "ESP.hpp"
#include <string>
#include <map>
#include <functional>



class DisplayMessages{
   
    public:
   
    void displayText(const std::string& txt, const std::string&) const;
    //void displayException(const std::string& txt) const;
   
    void displayStartGame();
    void optionToRestart();
    void displayEndGame();
};

struct DisplayableMessages{
    std::map< bool, std::function<void(DisplayMessages&)>> displayable_messages = {
        {
            true,[](DisplayMessages& display_message){
            display_message.displayStartGame();
            }},
        {
            false, [](DisplayMessages& display_message){
            display_message.displayEndGame();
            }
        }
        
        
    };

};