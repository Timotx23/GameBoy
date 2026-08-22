#include "StateManager.hpp"


const ObsticlePosition& StateManager::getFirstObstacle(const std::vector<ObsticlePosition>& obstacle_vector){
    return obstacle_vector[0];
}

bool StateManager::gameContinue(const std::vector< ObsticlePosition>& obstacles, const PlayerState& player){
    const ObsticlePosition& first_obstacle = getFirstObstacle(obstacles);
     

    return false;
}
