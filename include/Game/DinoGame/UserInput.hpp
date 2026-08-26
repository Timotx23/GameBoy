#pragma once
#include "PlayerSpecs.hpp"
#include "functional"

#include "ESP.hpp"

struct PlayerState{
    const Player& player;
    int player_pos_x_left = 1;
    int player_pos_x_right = 25;
    int player_pos_y = 36  ; //must be atleast 6-24 cuz floor= 60
};



class UserInput{
    private:
    bool is_jumping = false;
    const int set_jump_time = 900;
    const int descent_start = 750;
    const int jump_height = 20;

    int64_t jump_start_time = 0;
    public:
    bool isJumpTimeOver();
    static bool getUserInput();
    PlayerState isJumping();
    PlayerState isRunning();
    const Player& evalPlayerAction(const std::string& action);;
    PlayerState setPlayerState();
    PlayerState getPlayerPosition();
    void waitForUserInput();
    
};