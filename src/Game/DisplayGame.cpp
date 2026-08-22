#include "DisplayGame.hpp"

void DisplayGame::clearBuffer(){
    u8g2_ClearBuffer(&PinSetup::u8g2);
}


void DisplayGame::displayGround() const{

    for (int x = 0; x < 128; x += ground.width)
    {
        u8g2_DrawXBMP(
            &PinSetup::u8g2,
            x,
            60,
            ground.width,
            ground.height,
            ground.bitmap
        );
    }
    
}

void DisplayGame::drawObstacle(const std::vector<ObsticlePosition>& obstacle_vector,int scroll_x){
    for (const auto& obstacle : obstacle_vector)
    {
        const GroundElement& element =
            obstacle.groundElement;

        int screen_x =
            obstacle.pos_x - scroll_x;

        if (screen_x + element.width <= 0)
            continue;

        if (screen_x >= 128)
            continue;

        u8g2_DrawXBMP(
            &PinSetup::u8g2,
            screen_x,
            obstacle.pos_y,
            element.width,
            element.height,
            element.bitmap
        );
    }
}

void DisplayGame::sendBuffer(){
    u8g2_SendBuffer(&PinSetup::u8g2);
}