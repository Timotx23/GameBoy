#include "System.hpp"

ESP SharedObjects::esp;
void System::systemSetup(){
    SharedObjects::esp.setupESP();
}



void System::runGame(){
        gameManager.runGame("dino_jump");
}

void System::runSystem(){
    gameManager.runGame("dino_jump");
}


