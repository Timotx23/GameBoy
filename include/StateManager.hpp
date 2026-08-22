#pragma once
#include "string"
#include "map"
#include "GenerateObstacles.hpp"
#include "UserInput.hpp"



#include "vector"
 


struct DrawState {
   const std::vector< ObsticlePosition>& obstacles;
   const PlayerState& player; 
};

class StateManager{
    public:
    DrawState getDrawState();
    const ObsticlePosition& getFirstObstacle(const std::vector<ObsticlePosition>&);
    bool gameContinue(const std::vector< ObsticlePosition>& obstacles, const PlayerState& player);
    
};