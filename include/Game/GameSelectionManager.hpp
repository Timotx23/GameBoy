#pragma once

#include "DinoGame/DinoGameEngine.hpp"
#include "IGameEngines.hpp"

enum class GameType {
    DinoJump
};

class GameSelectionManager {
private:
    DinoGameEngine dino_game_engine;
    IGameEngine* selected_engine = nullptr;

public:
    IGameEngine* getGameEngine(GameType game);
};