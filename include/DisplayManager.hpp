#pragma once
#include "DisplayGame.hpp"

#include <string>
#include "StateManager.hpp"
class DisplayManager{
    private:
    DisplayGame display_game;

    public:
        void renderFrame(const DrawState& ,int );
        //void renderFrame(const std::vector<ObsticlePosition>&,int );
        void manageObstacles();
        
        

};
