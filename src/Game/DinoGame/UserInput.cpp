#include "Game/DinoGame/UserInput.hpp"


bool UserInput::getUserInput(){
    if (gpio_get_level( PinSetup::user_input_button)==0){
        return true;
    }
    return false;
}
const Player& UserInput::evalPlayerAction(const std::string& action){
    return PlayerElements::player_map.at(action);
}

bool UserInput::isJumpTimeOver(){
    int64_t elapsed_ms = (esp_timer_get_time() - jump_start_time) / 1000;
    if (elapsed_ms >= set_jump_time){
        return true;
    }
    return false;
}

PlayerState UserInput::isJumping()
{
    const Player& player_action = evalPlayerAction("jumping");
    PlayerState player_state{player_action};

    int64_t elapsed_ms =
        (esp_timer_get_time() - jump_start_time) / 1000;

    
     

    if (elapsed_ms < descent_start)
    {
        player_state.player_pos_y -= jump_height;
    }
    else
    {
        float descent_progress =
            (elapsed_ms - descent_start) /
            static_cast<float>(set_jump_time - descent_start);

        int current_height =
            static_cast<int>(
                jump_height * (1.0f - descent_progress)
            );

        player_state.player_pos_y -= current_height;
    }

    return player_state;
}


PlayerState UserInput::isRunning(){
    const Player& player_action =  evalPlayerAction("running");
    PlayerState player_state{player_action};
    return player_state;

}


PlayerState UserInput::setPlayerState(){
    
    bool user_input = getUserInput();
    if (!is_jumping){
        if(!user_input){
            return isRunning();
        } 
        else{
            is_jumping = true;
            jump_start_time = esp_timer_get_time();
            return  isJumping();

        }
    }
    else{
        if(isJumpTimeOver()){
            is_jumping = false;
            jump_start_time = 0;
            return isRunning();
            }
        else{
            return isJumping();
            }


    }
 
    }

PlayerState UserInput::getPlayerPosition(){
    return setPlayerState();
    
}

void UserInput::waitForUserInput()
{
    while (!getUserInput())
    {
        vTaskDelay(pdMS_TO_TICKS(10)); // -> blocking call for game start/ end
    }
}