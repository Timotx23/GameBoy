#include "Game/DinoGame/UpdateWorld.hpp"


void UpdateWorld::buildFutureObstacleQueue(){
    obstacle_manager.FutureObstacleQueue();
}

float UpdateWorld::calculateGameSpeed(float elapsed_time){
   
   return 40.0f + elapsed_time * 0.6f; // was 0.5
   
}



void UpdateWorld::setNewObstacles(float time, float elapsed_time){
    float game_speed = calculateGameSpeed(elapsed_time);
    scroll_x += (time*game_speed); // this is dynamic so in the future as time get larger the scroll gets larger making game more difficult
    obstacle_manager.updateVisibleObstacles(static_cast<int>(scroll_x));
}

const std::vector<ObsticlePosition>& UpdateWorld::getObstaclesToDisplay() const {
    auto& current =  obstacle_manager.getCurrentObstacles();
    return current;

}
int UpdateWorld::getScrollX() const
{
    return static_cast<int>(scroll_x);
}

