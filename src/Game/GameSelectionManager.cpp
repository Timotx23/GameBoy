#include "Game/GameSelectionManager.hpp"

IGameEngine* GameSelectionManager::getGameEngine(GameType game)
{
    switch (game) {
        case GameType::DinoJump:
            selected_engine = &dino_game_engine;
            break;
    }

    return selected_engine;
}