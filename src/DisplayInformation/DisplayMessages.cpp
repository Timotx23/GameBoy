#include "DisplayInformation/DisplayMessages.hpp"



void DisplayMessages::displayText(const std::string& text, const std::string& message, const std::vector<float>& score_vector ) const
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
        12,
        text.c_str()
    );

    // Optional secondary message
    if (!message.empty())
    {
        u8g2_DrawStr(
            &PinSetup::u8g2,
            10,
            24,
            message.c_str()
        );
    }

    if (score_vector.size() >= 3)
    {
        int score = static_cast<int>(score_vector[0]);
        int time = static_cast<int>(score_vector[1]);
        int distance = static_cast<int>(score_vector[2]);

        std::string score_text =
            "Score:    " + std::to_string(score);

        std::string time_text =
            "Time:     " + std::to_string(time);

        std::string distance_text =
            "Distance: " + std::to_string(distance);

        u8g2_DrawStr(
            &PinSetup::u8g2,
            10,
            36,
            score_text.c_str()
        );

        u8g2_DrawStr(
            &PinSetup::u8g2,
            10,
            48,
            time_text.c_str()
        );

        u8g2_DrawStr(
            &PinSetup::u8g2,
            10,
            60,
            distance_text.c_str()
        );
    }

    u8g2_SendBuffer(&PinSetup::u8g2);
}




void DisplayMessages::displayEndGame(std::vector<float> score){
    std::string end_game_message = "Game Over";
    std::string end_game_button = "Press button to restart";
    displayText(end_game_message, end_game_button, score);
}

void DisplayMessages::displayStartGame(){
    std::string start_game_message ="Start Game";
    std::string start_game_button = "Press button to start"; 
    std::vector<float> score = {};
    displayText(start_game_message, start_game_button, score);
}
