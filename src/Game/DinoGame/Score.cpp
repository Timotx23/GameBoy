#include "Game/DinoGame/Score.hpp"


float Score::timeMultiplyer(float time){
    return (time/(120.0f*60.0f))*0.1;
}

float Score::calculateScore(float& distance, float& time, FinalScore& fs){
    fs.score += (distance/100)+ timeMultiplyer(time);
    fs.distance = distance;
    fs.time = time;
   
    return fs.score;


}







