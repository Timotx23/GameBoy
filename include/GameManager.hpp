#pragma once
#include "SharedObjects.hpp"
#include "GameEngine.hpp"


class GameManager{
    private:
    GameEngine game_engine;
    public:
    void runGame();
    void endGame();
    

};