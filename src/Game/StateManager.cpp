#include "StateManager.hpp"


const ObsticlePosition& StateManager::getFirstObstacle(const std::vector<ObsticlePosition>& obstacle_vector){
    return obstacle_vector[0];
}

bool StateManager::horizontalCollision(const std::pair<int,int>& obstacle,const std::pair<int,int>& player)
{
    return player.second >= obstacle.first && player.first <= obstacle.second;
}

bool StateManager::verticalCollision(int obstacle_top, int player_bottom)
{
    return player_bottom >= obstacle_top;
}


    

std::optional<DrawState>  StateManager::gameContinue(const std::vector< ObsticlePosition>& obstacles, const PlayerState& player){
    const ObsticlePosition& first_obstacle = getFirstObstacle(obstacles);
    int player_bottom = player.player_pos_y + player.player.player_height;

    int obstacle_top = first_obstacle.pos_y;

    int player_left = player.player_pos_x_left;
    int player_right = player.player_pos_x_right;

    int obstacle_left = first_obstacle.pos_x_back;
    int obstacle_right = first_obstacle.pos_x_front;
    bool horizontal = horizontalCollision({obstacle_left, obstacle_right}, {player_left, player_right});
    bool vertical = verticalCollision(obstacle_top, player_bottom);
    if (horizontal && vertical) {
        return std::nullopt;
    }

    DrawState drawn_state{obstacles, player};
    return drawn_state;
}

