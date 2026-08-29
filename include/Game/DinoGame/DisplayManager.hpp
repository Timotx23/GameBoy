#pragma once
#include "DisplayGame.hpp"
#include <vector>

#include <string>
#include "StateManager.hpp"
class DisplayManager{
    private:
    DisplayGame display_game;

    public:
        void renderFrame(const DrawState& ,int, float );
        void manageObstacles();
        
        

};
