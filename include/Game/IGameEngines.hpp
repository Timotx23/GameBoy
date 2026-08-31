#pragma once
#include "FinalScore.hpp"



class IGameEngine {
public:
    virtual void runGame(bool& game_running) = 0;
    virtual FinalScore getScoreTracker() const = 0;
    //virtual void scoreTracker()  = 0;

    virtual ~IGameEngine() = default;
};