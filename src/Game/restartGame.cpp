#include "Game/restartGame.hpp"

void RestartGame::restartGameMessage(DisplayMessages& message, FinalScore& score){
  
    message.displayEndGame({score.score, score.time, score.distance});
}
bool RestartGame::checkUserAction(){
    return UserAction::getUserInput();
}
void RestartGame::resetGame(GameCoordinator& game_coordinator){
    //in future build a real reset function not improvised shit like this
    game_coordinator.reset();
    //esp_restart(); // this is causing the bug with the double clicking
}
bool RestartGame::restartGame(DisplayMessages& message, GameCoordinator& game_coordinator){
    FinalScore score =  game_coordinator.getScore(); 
    
    restartGameMessage(message, score);

    while (!checkUserAction()){
        vTaskDelay(pdMS_TO_TICKS(10));
    }
    
    resetGame(game_coordinator);
    return true;
}

