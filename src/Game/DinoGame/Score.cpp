#include "Game/DinoGame/DinoScore.hpp"


float DinoScore::timeMultiplyer(float time){
    return (time/(120.0f*60.0f))*0.1;
}

float DinoScore::calculateScore(float& distance, float& time, FinalScore& fs){
    fs.score += (distance/100)+ timeMultiplyer(time);
    fs.distance = distance;
    fs.time = time;
    return fs.score;


}







