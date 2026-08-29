#pragma once

#include "Game/DinoGame/Score.hpp"

class IGameEngine {
public:
    virtual void runGame(bool& game_running) = 0;
    virtual FinalScore getScoreTracker() const = 0;

    virtual ~IGameEngine() = default;
};