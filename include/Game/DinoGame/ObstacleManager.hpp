#pragma once
#include "ObstacleMetaData.hpp"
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
    ObstacleDistances obstacle;
    const int MIN_GAP = obstacle.obstacle_min_gap;
    const int MAX_GAP = obstacle.obstacle_max_gap;

public:
    void obstacleManager();
    void coordObstacleBuilding();
    void buildObsticalQueues();

    ObsticlePosition getQueueValues(std::queue<ObsticlePosition>& future_obstacle_queue);

    void FutureObstacleQueue();
    void updateVisibleObstacles(int);

    const std::vector<ObsticlePosition>& getCurrentObstacles() const;
};