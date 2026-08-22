#include "System.hpp"


DisplayGame SharedObjects::display_game;
ESP SharedObjects::esp;
DisplayableItemsMap SharedObjects::displayableItems;



void System::systemSetup(){
    SharedObjects::esp.setupESP();
}

void System::runSystem(){
    gameManager.runGame();

}