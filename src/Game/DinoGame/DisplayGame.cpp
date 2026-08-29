#include "Game/DinoGame/DisplayGame.hpp"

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


void DisplayGame::displayScore(float score) const
{
    u8g2_SetFont(
        &PinSetup::u8g2,
        u8g2_font_6x10_tf
    );

    int display_score = static_cast<int>(score);

    std::string score_text = std::to_string(display_score);

    int text_width = u8g2_GetStrWidth(
        &PinSetup::u8g2,
        score_text.c_str()
    );

    u8g2_DrawStr(
        &PinSetup::u8g2,
        128 - text_width - 2,
        10,
        score_text.c_str()
    );
}

void DisplayGame::drawObstacle(const DrawState& draw_state, int scroll_x){

    for (const auto& obstacle : draw_state.obstacles)
    {
        const GroundElement& element = obstacle.groundElement;

        int screen_x = obstacle.pos_x_back - scroll_x;
   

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


void DisplayGame::drawPlayer(const DrawState& draw_state){

    const PlayerState& player_state = draw_state.player;
    const Player& player = player_state.player;

    u8g2_DrawXBMP(
        &PinSetup::u8g2,
        player_state.player_pos_x_left,
        player_state.player_pos_y,
        player.player_width,
        player.player_height,
        player.player_bitmap
    );
}


void DisplayGame::sendBuffer()
{
    ESP_LOGI(
        "STACK",
        "before send=%u",
        (unsigned)uxTaskGetStackHighWaterMark(nullptr)
    );

    u8g2_SendBuffer(&PinSetup::u8g2);

    ESP_LOGI(
        "STACK",
        "after send=%u",
        (unsigned)uxTaskGetStackHighWaterMark(nullptr)
    );
}