#pragma once
#include "DisplayInformation/DisplayMessages.hpp"
#include "UserAction.hpp"

#include "GameCoordinator.hpp"



class RestartGame{
  
    
    public:
        void restartGameMessage(DisplayMessages& message, FinalScore&  );
        bool checkUserAction();
        void resetGame(GameCoordinator&);
        bool restartGame( DisplayMessages&, GameCoordinator& );
};
