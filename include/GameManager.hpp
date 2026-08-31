#pragma once
#include "Game/GameCoordinator.hpp"
#include "Game/restartGame.hpp"
#include "Game/startGame.hpp"





class GameManager{
    private:
    StartGame start_game;
    RestartGame restart_game;
    GameCoordinator game_coordinator; // remove this later on so game manager will only ever get a game engine it can run
    DisplayMessages display_message;
    bool game_running = false;
    public:
    void gameSetup(std::string);
    void gameEnd();
    void runGame(std::string );
    bool getGameStatus();
};