#pragma once
#include "DisplayItems.hpp"
#include <random>
#include <vector>
#include <queue>
#include <functional>
struct ObsticlePosition{
    int pos_x_front = 0; //beginning and
    int pos_x_back = 0;
    int pos_y = 60; //lowest lvl
    std::string name;
    GroundElement groundElement;
};

class GenerateObstacles{
    private:
    int y_height = 60;
    std::random_device rd;
    int generateRandomNumber(int min, int max);
    
    
    
    public:
   
    std::pair < std::string, GroundElement> generateRandomObsticle();
    void buildObsticleQueue(std::queue <ObsticlePosition>& obsticle_queue, int, int);
    ObsticlePosition generateObsticles(std::queue <ObsticlePosition>& obsticle_queue, int min, int max);
    

};
