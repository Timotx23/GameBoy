#pragma once
#include "SharedObjects.hpp"
#include "ESP.hpp"
#include "GameManager.hpp"
#include "DisplayGame.hpp"



class System {
    private:
    GameManager gameManager;
   
    public:
    void systemSetup();
    void runSystem();
};