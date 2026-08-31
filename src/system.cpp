#include "System.hpp"

ESP SharedObjects::esp;
void System::systemSetup(){
    SharedObjects::esp.setupESP();
}
void System::runGame(){
        gameManager.runGame("Pong");
}

void System::runSystem(){
    //add a selection menu
    //Game libary manager
    //Make system only responsable for background work
    runGame();
}


