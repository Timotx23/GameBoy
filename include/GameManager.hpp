#pragma once
#include "DisplayMessages.hpp"
#include "GameEngine.hpp"
#include "functional"

struct DisplayableMessages{
    std::map< std::string, std::function<void(DisplayMessages&)>> displayable_messages = {
        {
            "Start",[](DisplayMessages& display_message){
            display_message.displayStartGame();
            }},
        {
            "End", [](DisplayMessages& display_message){
            display_message.displayEndGame();
            }
        }
        
        
    };

};


class GameManager{
    private:
    GameEngine game_engine;
    DisplayableMessages displayale_message_map;
    DisplayMessages display_message;
    public:
    void displayMessage(std::string );
    void runGame();
    void endGameMessage();
    void startGameMessage();
    

};