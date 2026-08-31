#pragma once
#include "Game/IGameEngines.hpp"
#include "Game/Pong/PongScore.hpp"

class PongGameEngine : public IGameEngine {
    private:
        PongScore score;
        FinalScore fscore;
    public:
        void runGame(bool& game_running) override;
        FinalScore getScoreTracker() const override;
    };

