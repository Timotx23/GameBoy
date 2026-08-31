#pragma once
#include "Game/FinalScore.hpp"
#include "esp_log.h"
class DinoScore{
    
    public:
    float getCurrentScore();
    float calculateScore(float&, float&, FinalScore&);
    float timeMultiplyer(float);
    void setFinalScore();
    FinalScore getFinalScore(FinalScore&) const;

    
};
