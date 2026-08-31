#include "Game/Pong/PongGameEngine.hpp"
#include "esp_log.h"
void PongGameEngine::runGame(bool& game_running){
    ESP_LOGI("This will run pong", "PONG" ); 
}

FinalScore PongGameEngine::getScoreTracker() const{
    return FinalScore{};
}