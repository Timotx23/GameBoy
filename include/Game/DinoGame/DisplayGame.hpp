#pragma once
#include "driver/i2c_master.h"
#include "esp_lcd_panel_io.h"
#include "esp_lcd_panel_ops.h"
#include "esp_lcd_panel_ssd1306.h"
#include "ESP.hpp"
#include "GenerateObstacles.hpp"
#include <string>
#include "DisplayItems.hpp"
#include <vector>
#include "StateManager.hpp"








class DisplayGame{
    private:
    const GroundElement& ground = DisplayableItemsMap::ground_map.at("ground");
    public:
    void clearBuffer();
    void sendBuffer();
    void drawObstacle(const DrawState& draw_state, int );
    
    void displayGround() const;
    void displayScore(float) const;
    void drawPlayer(const DrawState&);
    
    
    

};
