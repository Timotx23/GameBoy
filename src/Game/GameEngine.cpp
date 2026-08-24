#include "GameEngine.hpp"


const std::vector<ObsticlePosition>& GameEngine::getObstaclesFromUpdateWorld()const {
   return update_world.getObstaclesToDisplay();
   
} 

void GameEngine::runGame(bool& game_running)
{
    constexpr int64_t frame_time_us = 1000000 / 30;
    int64_t previous_time = esp_timer_get_time();

    while (game_running)
    {
        ESP_LOGI(
            "STACK",
            "start=%u",
            (unsigned)uxTaskGetStackHighWaterMark(nullptr)
        );

        int64_t frame_start = esp_timer_get_time();

        float delta_time =
            (frame_start - previous_time) / 1000000.0f;

        total_time += delta_time;
        previous_time = frame_start;


        update_world.setNewObstacles(delta_time, total_time);

        ESP_LOGI(
            "STACK",
            "after world=%u",
            (unsigned)uxTaskGetStackHighWaterMark(nullptr)
        );


        int screen_scroll = update_world.getScrollX();

        PlayerState player_state =
            user_input.getPlayerPosition();

        ESP_LOGI(
            "STACK",
            "after input=%u",
            (unsigned)uxTaskGetStackHighWaterMark(nullptr)
        );


        const auto& obstacles =
            update_world.getObstaclesToDisplay();


        auto state =
            state_manager.gameContinue(
                obstacles,
                player_state,
                screen_scroll
            );

        ESP_LOGI(
            "STACK",
            "after physics=%u",
            (unsigned)uxTaskGetStackHighWaterMark(nullptr)
        );

        DrawState renderState = state.draw_state;
        if (state.game_over)
        {
           game_running = false;
            // ESP_LOGI("Game should end",); 
        }

        ESP_LOGI(
                "STACK",
                "before render=%u",
                (unsigned)uxTaskGetStackHighWaterMark(nullptr)
            );

            display_manager.renderFrame(
                renderState,
                screen_scroll
            );

            ESP_LOGI(
                "STACK",
                "after render=%u",
                (unsigned)uxTaskGetStackHighWaterMark(nullptr)
            );
        


        int64_t frame_end = esp_timer_get_time();
        int64_t work_time = frame_end - frame_start;

        if (work_time < frame_time_us)
        {
            int64_t remaining =
                frame_time_us - work_time;

            vTaskDelay(
                pdMS_TO_TICKS(remaining / 1000)
            );
        }
    }
}


/*
        // Update state
        update_world.setNewObstacles(delta_time, total_time);
        int screen_scroll = update_world.getScrollX();
        // Get state for Player
        PlayerState player_state = user_input.getPlayerPosition();
       

        // Get state for obstacles 
        const auto& obstacles = update_world.getObstaclesToDisplay(); //vector

        
        
        //Validate State for game ie check if player is still alive
        auto state = state_manager.gameContinue(obstacles, player_state, screen_scroll);
        if (state.has_value()){
            DrawState renderState = state.value();
            // Render state 
            display_manager.renderFrame(renderState, screen_scroll);
        }
        else{
            game_running = false;
            ESP_LOGI(
            "Game should end",
           
            );

        }   
        */