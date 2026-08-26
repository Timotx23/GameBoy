#include "System.hpp"

ESP SharedObjects::esp;
void System::systemSetup(){
    SharedObjects::esp.setupESP();
}



void System::runGame(){
    while (gameManager.getGameStatus()){
        gameManager.runGame();
    }
    
    
 
}

void System::runSystem(){
    gameManager.runGame();
}


