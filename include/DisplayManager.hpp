#pragma once
#include "DisplayGame.hpp"

#include <string>

class DisplayManager{
    private:
    DisplayGame display_game;

    public:
        void renderFrame(const std::vector<ObsticlePosition>&,int );
        void manageObstacles();
        
        

};
