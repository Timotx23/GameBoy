#include "Game/GameSelectionManager.hpp"

std::unique_ptr<IGameEngine>
GameSelectionManager::getGameEngine(GameType game)
{
    switch (game) {

        case GameType::DinoJump:
            return std::make_unique<DinoGameEngine>();

        case GameType::Pong:
            return std::make_unique<PongGameEngine>();
    }

    return nullptr;
}