#pragma once
#include "DisplayMessages.hpp"
#include "Game/DinoGame/GameEngine.hpp"
#include "Game/DinoGame/UserInput.hpp"



class GameManager{
    private:
    GameEngine game_engine;
    DisplayableMessages displayale_message_map;
    DisplayMessages display_message;
    bool game_running = true;
    public:
    void displayMessage( );
    void runGame();
    void endGameMessage();
    void startGameMessage();
    bool getGameStatus();
    void displayMessageFromSystem(bool);
    void checkUserAction();
    void startGame();
    
    

};