#pragma once

#include "Game/FinalScore.hpp"
class PongScore{
    private:
    FinalScore final_score;
    
    float score = 0.0f;
    float sdistance = 0.0f;
    float stime = 0.0f;


    public:
    //float getCurrentScore();
    float calculateScore(float&, float&, FinalScore&);
    float timeMultiplyer(float);
    //void setFinalScore();
    //FinalScore getFinalScore(FinalScore&) const;

    
};