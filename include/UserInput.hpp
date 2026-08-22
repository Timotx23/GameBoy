#pragma once
#include "PlayerSpecs.hpp"
#include "functional"
#include <optional>
#include <string>
#include <utility>
#include "ESP.hpp"

struct PlayerState{
    const Player& player;
    int player_pos_x_front = 1;
    int player_pos_x_back = 25;
    int player_pos_y = 61; //must be atleast 61 cuz floor= 60
};



class UserInput{
    private:
    bool is_jumping = false;
    int set_jump_time = 300;

    int64_t jump_start_time = 0;
    public:
    bool isJumpTimeOver();
    bool getUserInput();
    PlayerState isJumping();
    PlayerState isRunning();
    const Player& evalPlayerAction(const std::string& action);;
    PlayerState setPlayerState();
    PlayerState getPlayerPosition();
    
};