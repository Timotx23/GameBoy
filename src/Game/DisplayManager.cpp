#include "DisplayManager.hpp"

void DisplayManager::renderFrame(const std::vector<ObsticlePosition>& obstacle_vector,int scroll_x)
{   
    display_game.clearBuffer();
    // Draw ground across the whole screen
    display_game.displayGround();
    // Draw obstacles
    display_game.drawObstacle(obstacle_vector, scroll_x);
    display_game.sendBuffer();  
}