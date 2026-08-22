#pragma once

#include "GenerateObstacles.hpp"
#include <queue>
#include <vector>
#include <algorithm>
#include "esp_log.h"

class ObstacleManager
{
private:
    GenerateObstacles generateObstacles;

    std::queue<ObsticlePosition> future_obstacle_queue;
    std::vector<ObsticlePosition> current_obstacles;
    std::vector<ObsticlePosition> visible_obstacles;

    const int MIN_GAP = 24;
    const int MAX_GAP = 60;

public:
    void obstacleManager();
    void coordObstacleBuilding();
    void buildObsticalQueues();

    ObsticlePosition getQueueValues(
        std::queue<ObsticlePosition>& future_obstacle_queue
    );

    void FutureObstacleQueue();
    void updateVisibleObstacles(int);

    const std::vector<ObsticlePosition>& getCurrentObstacles() const;
};