#pragma once
#include "string"
#include "map"
#include "GenerateObstacles.hpp"
#include "UserInput.hpp"
#include <optional>
#include <string>
#include <utility>



#include "vector"
 


struct DrawState {
   const std::vector< ObsticlePosition>& obstacles;
   const PlayerState& player; 
};

class StateManager{
    public:
    DrawState getDrawState();
    const ObsticlePosition& getFirstObstacle(const std::vector<ObsticlePosition>&);
    bool horizontalCollision(const std::pair <int, int>&, const std::pair <int, int>&);
    bool verticalCollision(int, int);
    std::optional<DrawState> gameContinue(const std::vector< ObsticlePosition>& obstacles, const PlayerState& player);
};