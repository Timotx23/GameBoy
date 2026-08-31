#include "GameManager.hpp"

/*
    Start game
    Manage the game
    Get passed a selected game to run
*/


bool GameManager::getGameStatus(){
    return game_running;
}

void GameManager::gameSetup(std::string game_to_run){
    //start the game
    if(start_game.startGame(display_message )){
        game_running = true;
        game_coordinator.setupGame(game_to_run, game_running);
        //game_coordinator.setGameState(game_running);  
    } 
    
}
void GameManager::gameEnd(){

    if (restart_game.restartGame(display_message, game_coordinator )){
        game_running = false;
    };
    

}

void GameManager::runGame(std::string game_to_run){ // get passed a function of which game to run 
    gameSetup(game_to_run);
     ESP_LOGI("GameManager", "game_running = %d", game_running); // 1 == true
    game_coordinator.runGame();
    gameEnd();   
}


