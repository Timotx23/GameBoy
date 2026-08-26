#include "Game/DinoGame/ObstacleManager.hpp"
void ObstacleManager::coordObstacleBuilding()
{
    FutureObstacleQueue();

}
void ObstacleManager::updateVisibleObstacles(int scroll_x)
{
    // Remove obstacles that have completely left the screen
    current_obstacles.erase(
        std::remove_if(
            current_obstacles.begin(),
            current_obstacles.end(),
            [scroll_x](const ObsticlePosition& obstacle)
            {
                int screen_x = obstacle.pos_x_back - scroll_x;

                return screen_x + obstacle.groundElement.width <= 0;
            }
        ),
        current_obstacles.end()
    );


    // Move new obstacles from the future queue into current_obstacles
    // as soon as they reach the screen.
  

    while (!future_obstacle_queue.empty())
    {
        const ObsticlePosition& next_obstacle =future_obstacle_queue.front();

        int screen_x =next_obstacle.pos_x_back - scroll_x;

        // Next obstacle has not reached the screen yet
        if (screen_x >= 128)
        {
            break;
        }

        current_obstacles.push_back(getQueueValues(future_obstacle_queue));

    }
  


    // Refill future queue after consuming obstacles
    FutureObstacleQueue();
}
void ObstacleManager::FutureObstacleQueue(){
    while(future_obstacle_queue.size()<15){
        buildObsticalQueues(); // this will make sure there is always enough obstacles in the loop
    }
}
void ObstacleManager::buildObsticalQueues(){
    generateObstacles.buildObsticleQueue(future_obstacle_queue, MIN_GAP, MAX_GAP);
}

ObsticlePosition ObstacleManager::getQueueValues(std::queue <ObsticlePosition>& queue){
    ObsticlePosition current_state = queue.front();
    queue.pop();
    
    return current_state;

}
const std::vector<ObsticlePosition>& ObstacleManager::getCurrentObstacles() const
{
    return current_obstacles;
}


