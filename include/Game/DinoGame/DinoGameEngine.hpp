#pragma once

#include "UpdateWorld.hpp"
#include "DisplayManager.hpp"
#include "esp_timer.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "UserInput.hpp"
#include "StateManager.hpp"
#include "Score.hpp"
#include "esp_log.h"
#include "Game/IGameEngines.hpp"
//#include "Game/ScoreManager.hpp"


class DinoGameEngine : public IGameEngine {
private:
    int game_speed = 30;
    Score score;
    FinalScore fscore;
    DisplayManager display_manager;
    UpdateWorld update_world;
    UserInput user_input;
    StateManager state_manager;
    float total_time = 0;

public:
    const std::vector<ObsticlePosition>& getObstaclesFromUpdateWorld() const;

    void runGame(bool& game_running) override;

    void scoreTracker();
    FinalScore getScoreTracker() const override;
};

