#include "Game/GameCoordinator.hpp"

void GameCoordinator::setGameState(bool& game_state)
{
    game_running = game_state;
}

FinalScore GameCoordinator::getScore()
{   if (game_engine != nullptr){
        FinalScore fs = game_engine -> getScoreTracker();
        return fs;
}
return FinalScore{};
    
}



void GameCoordinator::runGame()
{   
    ESP_LOGI(
        "GameCoordinator",
        "game_running = %d | game_engine valid = %d",
        game_running,
        game_engine != nullptr
    );
    if (game_running && game_engine != nullptr) {
        game_engine->runGame(game_running);
    }
}

void GameCoordinator::setupGame(const std::string& game,bool& game_state)
{
    setGameState(game_state);
    ESP_LOGI("GameCoordinator", "game_running = %d", game_running); // 1 == true
    ESP_LOGI("GameCoordinator", "game = %s", game.c_str());
    GameType game_type;

    if (game == "dino_jump") {
        game_type = GameType::DinoJump;
    } 
    else if (game == "Pong"){
        game_type = GameType::Pong;
    }
    else {
        ESP_LOGI("GameCoordinator", "No game engine was found" ); 
        return; // unknown game
    }

    game_engine = game_selection_manager.getGameEngine(game_type);
}
void GameCoordinator::reset(){
    game_engine.reset();
}