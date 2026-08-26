#include "Game/DinoGame/StateManager.hpp"


const ObsticlePosition& StateManager::getFirstObstacle(const std::vector<ObsticlePosition>& obstacle_vector){
    ESP_LOGI("DEBUG", "obstacle vector size = %d",
         static_cast<int>(obstacle_vector.size()));
    

    return obstacle_vector[0];



}

bool StateManager::horizontalCollision(const std::pair<int,int>& obstacle,const std::pair<int,int>& player, bool can_end)
{
    
    ESP_LOGI(
    "Horizontal positions",
    "Player: left=%d, right=%d | Obstacle: left=%d, right=%d",
    player.first,
    player.second,
    obstacle.first,
    obstacle.second
);
    if (!can_end){
        return false;
    }
    return player.second >= obstacle.first && player.first <= obstacle.second;
}

bool StateManager::verticalCollision(int obstacle_top, int player_bottom, bool can_end){
    ESP_LOGI(
    "Vertical positions positions",
    "Player: bottom=%d | Obstacle: top=%d ",
    player_bottom,
    obstacle_top
);
    if (!can_end){
        return false;
    }
    return player_bottom >= obstacle_top;
}


    

GameStateResult StateManager::gameContinue(const std::vector<ObsticlePosition>& obstacles, const PlayerState& player,int screen_scroll)
{
    DrawState drawn_state{obstacles, player};

    if (obstacles.empty()) {
        return GameStateResult{drawn_state, false};
    }

    const ObsticlePosition& first_obstacle = getFirstObstacle(obstacles);

    int player_bottom = player.player_pos_y + player.player.player_height - 2;

    int obstacle_top = first_obstacle.pos_y;

    bool can_end = first_obstacle.groundElement.can_end;

    int player_left = player.player_pos_x_left + 5;

    int player_right = player.player_pos_x_right - 5;

    int obstacle_left = first_obstacle.pos_x_back - screen_scroll;

    int obstacle_right = first_obstacle.pos_x_front - screen_scroll;

    bool horizontal = horizontalCollision({obstacle_left, obstacle_right},{player_left, player_right},can_end);

    bool vertical = verticalCollision(obstacle_top,player_bottom,can_end);

    return GameStateResult{
        drawn_state,
        horizontal && vertical
    };
}
