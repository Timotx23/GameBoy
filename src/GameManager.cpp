#include "GameManager.hpp"

void GameManager::displayMessage(std::string message){
    displayale_message_map.displayable_messages.at(message)(display_message);
}

void GameManager::endGameMessage(){
    
    displayMessage("End");
}
void GameManager::StartGameMessage(){
    //add a timer or something so game can load
    displayMessage("Start");
}


void GameManager::runGame(){
    bool game_running = true;
    while(!game_running){
        endGameMessage();
    } 
    startGameMessage();
    game_engine.runGame(game_running);
    
    
}