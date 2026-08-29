#pragma once
#include "ScoreMetaData.hpp"
#include "esp_log.h"
class Score{
    private:
    FinalScore final_score;
    
    float score = 0.0f;
    float sdistance = 0.0f;
    float stime = 0.0f;


    public:
    float getCurrentScore();
    float calculateScore(float&, float&, FinalScore&);
    float timeMultiplyer(float);
    void setFinalScore();
    FinalScore getFinalScore(FinalScore&) const;

    
};
