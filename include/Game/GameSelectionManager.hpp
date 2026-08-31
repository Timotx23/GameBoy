#pragma once

#include "DinoGame/DinoGameEngine.hpp"
#include "Pong/PongGameEngine.hpp"
#include "IGameEngines.hpp"


#include <memory>

enum class GameType {
    DinoJump,
    Pong
};


class GameSelectionManager {
public:
    std::unique_ptr<IGameEngine> getGameEngine(GameType game);
};