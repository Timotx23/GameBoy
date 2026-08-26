#include "GameManager.hpp"

void GameManager::displayMessage(){
   
    displayale_message_map.displayable_messages.at(game_running)(display_message);
}
void GameManager::displayMessageFromSystem(bool message){
   
    displayale_message_map.displayable_messages.at(message)(display_message);
}

void GameManager::checkUserAction(){
    while (!UserInput::getUserInput()){
        game_running = false;
    }
   
    game_running = true;
      
}

void GameManager::endGameMessage(){
    
    displayMessage();
    checkUserAction();
    esp_restart();
}
void GameManager::startGameMessage(){
    //add a timer or something so game can load
    checkUserAction();
    displayMessage();

}
bool GameManager::getGameStatus(){
    return game_running;
}

void GameManager::runGame(){
    /*
    */
    startGame();

    while(game_running){
        game_engine.runGame(game_running);
        
    }
    endGameMessage(); 


    
    
}


void GameManager::startGame(){
    startGameMessage();
     
}
