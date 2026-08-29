#pragma once
#include "DisplayInformation/DisplayMessages.hpp"
#include "UserAction.hpp"
class StartGame{
    public:
        void startGameMessage(DisplayMessages&);
        bool checkUserAction();
        bool startGame(DisplayMessages&);
};