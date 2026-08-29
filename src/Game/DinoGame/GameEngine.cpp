#include "Game/DinoGame/DinoGameEngine.hpp"

void DinoGameEngine::scoreTracker(){
    fscore = score.getFinalScore(fscore);
}
FinalScore DinoGameEngine::getScoreTracker() const{
    return fscore;
}

const std::vector<ObsticlePosition>& DinoGameEngine::getObstaclesFromUpdateWorld()const {
   return update_world.getObstaclesToDisplay();
   
} 


void DinoGameEngine::runGame(bool& game_running)
{
    constexpr int64_t frame_time_us = 1000000 / 30;
    int64_t previous_time = esp_timer_get_time();
    

    while (game_running)
    {
        

        int64_t frame_start = esp_timer_get_time();

        float delta_time = (frame_start - previous_time) / 1000000.0f;

        total_time += delta_time;
        previous_time = frame_start;


        update_world.setNewObstacles(delta_time, total_time);

     


        int screen_scroll = update_world.getScrollX();
        float distance = screen_scroll;


        PlayerState player_state = user_input.getPlayerPosition();


        const auto& obstacles = update_world.getObstaclesToDisplay();


        auto state = state_manager.gameContinue( obstacles, player_state, screen_scroll );

        score.calculateScore(distance, total_time , fscore);
        float current_score = fscore.score;

        DrawState renderState = state.draw_state;
        //score.getFinalScore(fscore);
        //scoreTracker();
        if (state.game_over)
        {
            game_running = false;
            

        }

     

            display_manager.renderFrame(renderState,screen_scroll, current_score);
            

            
        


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

