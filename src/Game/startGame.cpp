#include "Game/startGame.hpp"

void StartGame::startGameMessage(DisplayMessages& message){
    message.displayStartGame();
}

bool StartGame::checkUserAction(){

    return UserAction::getUserInput();

}

bool StartGame::startGame(DisplayMessages& message){
    startGameMessage(message);

    while (!checkUserAction()){
        vTaskDelay(pdMS_TO_TICKS(10));
    }
    
    return true;
}

