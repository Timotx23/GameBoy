#include "GameEngine.hpp"


const std::vector<ObsticlePosition>& GameEngine::getObstaclesFromUpdateWorld()const {
   return update_world.getObstaclesToDisplay();
   
} 

void GameEngine::runGame(bool game_running)
{
    constexpr int64_t frame_time_us = 1000000 / 30;

    int64_t previous_time = esp_timer_get_time();

    while (game_running)
    {
        int64_t frame_start = esp_timer_get_time();

        // Calculate actual delta time
        float delta_time = (frame_start - previous_time) / 1000000.0f;
        total_time += delta_time;
        previous_time = frame_start;
        

        // Update state
        update_world.setNewObstacles(delta_time, total_time);
       

        // Get state for obstacles 
        const auto& obstacles = update_world.getObstaclesToDisplay(); //vector

        // Get state for Player
        PlayerState player_state = user_input.getPlayerPosition();
        //Validate State for game ie check if player is still alive
        auto state = state_manager.gameContinue(obstacles, player_state);
        if (state.has_value()){
            DrawState renderState = state.value();
            // Render state 
            display_manager.renderFrame(renderState, static_cast<int>(update_world.getScrollX()));
        }
        else{
            game_running = false;
        }   
        

        // Work out how long this frame took
        int64_t frame_end = esp_timer_get_time();
        int64_t work_time = frame_end - frame_start;

        // Only delay for the remaining time
        if (work_time < frame_time_us)
        {
            int64_t remaining =frame_time_us - work_time;

            // delay here
            vTaskDelay(pdMS_TO_TICKS(remaining / 1000));
        }
        else
            {
                vTaskDelay(1);
            }
    }
}




