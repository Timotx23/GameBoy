#include "DisplayMessages.hpp"



void DisplayMessages::displayText(const std::string& text) const
{
    u8g2_ClearBuffer(&PinSetup::u8g2);

    u8g2_SetFont(
        &PinSetup::u8g2,
        u8g2_font_6x10_tf
    );

    u8g2_DrawStr(
        &PinSetup::u8g2,
        0,
        10,
        text.c_str()
    );

    u8g2_SendBuffer(&PinSetup::u8g2);
}

void DisplayMessages::displayException(const std::string& text) const{
    displayText(text);
}
void DisplayMessages::displaySpecs(const std::string& specs) const{
    displayText(specs);
}
void DisplayMessages::displayStartGame(){
    displayText("Start Game");
}
void DisplayMessages::displayEndGame(){
    displayText("Game Over");
}