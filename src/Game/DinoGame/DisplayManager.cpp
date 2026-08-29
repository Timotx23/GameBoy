#include "Game/DinoGame/DisplayManager.hpp"

void DisplayManager::renderFrame(const DrawState& draw_state,int scroll_x, float score)
{   
    display_game.clearBuffer();
    // Draw ground across the whole screen
    display_game.displayGround();
    // Draw obstacles
    display_game.drawPlayer(draw_state);
    display_game.displayScore(score);
    display_game.drawObstacle(draw_state, scroll_x);
    display_game.sendBuffer();  
}