#pragma once
#include "ObstacleManager.hpp"
#include <vector>

struct GameState{
    std::vector<ObsticlePosition> obstacles;

};

class UpdateWorld{
    private:
        float scroll_x = 0;
        ObstacleManager obstacle_manager;
        float calculateGameSpeed(float );
        int updateTime();
        
    public: 
        void setNewObstacles(float, float );//might get passed some specs like time etc in future so that the speed can be calculated
        const std::vector<ObsticlePosition>& getObstaclesToDisplay() const;
        int getScrollX() const;
        void buildFutureObstacleQueue();

};