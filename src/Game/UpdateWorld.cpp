#include "UpdateWorld.hpp"

float UpdateWorld::calculateGameSpeed(float elapsed_time){
   
   return 30.0f + elapsed_time * 0.5f;
   
}



void UpdateWorld::setNewObstacles(float time, float elapsed_time){
    float game_speed = calculateGameSpeed(elapsed_time);
    scroll_x += (time*game_speed); // this is dynamic so in the future as time get larger the scroll gets larger making game more difficult
    obstacle_manager.updateVisibleObstacles(static_cast<int>(scroll_x));
}

const std::vector<ObsticlePosition>& UpdateWorld::getObstaclesToDisplay() const {
    auto& current =  obstacle_manager.getCurrentObstacles();
      ESP_LOGI(
        "current_obstacles",
        "Obstacle count: %d",static_cast<int>(current.size())
        );
    return current;

}
int UpdateWorld::getScrollX() const
{
    return static_cast<int>(scroll_x);
}
