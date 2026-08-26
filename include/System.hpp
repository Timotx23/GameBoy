#pragma once
#include "SharedObjects.hpp"
#include "ESP.hpp"
#include "GameManager.hpp"

#include "esp_system.h"


class System {
    private:
    GameManager gameManager;
    bool start_game = false;
   
    public:
    void startGame();
    void systemSetup();
    void runSystem();
    void runGame();
    void startScreen();
    //void restartGame();
};