#include "DisplayMessages.hpp"



void DisplayMessages::displayText(const std::string& text, const std::string& message) const
{
    u8g2_ClearBuffer(&PinSetup::u8g2);

    u8g2_SetFont(
        &PinSetup::u8g2,
        u8g2_font_6x10_tf
    );

    // Main text
    u8g2_DrawStr(
        &PinSetup::u8g2,
        10,
        25,
        text.c_str()
    );

    u8g2_DrawStr(
        &PinSetup::u8g2,
        2,
        45,
        message.c_str()
    );

    u8g2_SendBuffer(&PinSetup::u8g2);
}




void DisplayMessages::displayEndGame(){
    std::string end_game_message = "Game Over";
    std::string end_game_button = "Press button to restart";
    displayText(end_game_message, end_game_button);
}

void DisplayMessages::displayStartGame(){
    std::string start_game_message ="Start Game";
    std::string start_game_button = "Press button to start"; 
    displayText(start_game_message, start_game_button );}
