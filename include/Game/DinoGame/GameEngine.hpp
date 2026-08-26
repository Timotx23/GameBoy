#pragma once

#include "UpdateWorld.hpp"
#include "DisplayManager.hpp"
#include "esp_timer.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "UserInput.hpp"
#include "StateManager.hpp"


class GameEngine{   
    private:
        int game_speed = 30;
        DisplayManager display_manager;
        UpdateWorld update_world;
        UserInput user_input;
        StateManager state_manager;
        float total_time = 0;
        
        
        



       
    public:
    const std::vector<ObsticlePosition>& getObstaclesFromUpdateWorld() const;
    bool getGameStatus();
    void setObstacles();
    bool getStateStatus();
    void sendObstacletoDisplayManager();
    void runGame(bool&);
    float calculateDeltaTime();
    void buidFutureObstacles();
    bool checkUserAction();
    float getScore();



    
};


