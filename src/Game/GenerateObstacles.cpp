#include "GenerateObstacles.hpp"

int GenerateObstacles::generateRandomNumber(int min, int max){
    std::mt19937 generator(rd());

    std::uniform_int_distribution<int> distribution(min, max);

    int random_number = distribution(generator);
    return random_number;
}
std::pair<std::string, GroundElement>GenerateObstacles::generateRandomObsticle(){
    auto max = DisplayableItemsMap::ground_map.size();

    int index = generateRandomNumber(1, max - 1);

    auto it = DisplayableItemsMap::ground_map.begin();
    std::advance(it, index);
    return {it->first, it->second};
}
ObsticlePosition GenerateObstacles::generateObsticles(std::queue <ObsticlePosition>& future_obsticle_queue, int MIN_GAP,int MAX_GAP )
{
    auto [name, groundelement] = generateRandomObsticle();

    
    

    int back_x = 128;

    if (!future_obsticle_queue.empty())
    {
        const ObsticlePosition& last = future_obsticle_queue.back();

        int gap = generateRandomNumber(MIN_GAP, MAX_GAP);

        back_x = last.pos_x_front + gap;
    }

    

    int y = y_height - groundelement.height;

    ObsticlePosition obsticlePosition;

    obsticlePosition.pos_x_back = back_x;
    obsticlePosition.pos_x_front = back_x + groundelement.width;
    obsticlePosition.pos_y = y;
    obsticlePosition.name = name;
    obsticlePosition.groundElement = groundelement;

    return obsticlePosition;
}


void GenerateObstacles::buildObsticleQueue(std::queue<ObsticlePosition>& obsticle_queue, int MIN_GAP, int MAX_GAP)
{
    ObsticlePosition obsticle = generateObsticles(obsticle_queue, MIN_GAP, MAX_GAP);

    obsticle_queue.push(obsticle);
}




