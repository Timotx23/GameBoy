#include "Game/GameCoordinator.hpp"

void GameCoordinator::setGameState(bool& game_state)
{
    game_running = game_state;
}

FinalScore GameCoordinator::getScore()
{   if (game_engine != nullptr){
        FinalScore fs = game_engine ->getScoreTracker();
        return fs;
}
return FinalScore{};
    
}

void GameCoordinator::setGameEngine(IGameEngine* engine)
{
    game_engine = engine;
}

void GameCoordinator::runGame()
{
    if (game_running && game_engine != nullptr) {
        game_engine->runGame(game_running);
    }
}

void GameCoordinator::setupGame(const std::string& game_name, bool& game_state){
    setGameState(game_state);

    GameType game_type;

    if (game_name == "dino_jump") {
        game_type = GameType::DinoJump;
    }

    IGameEngine* selected_engine = game_selection_manager.getGameEngine(game_type);

    if (selected_engine != nullptr) {
        setGameEngine(selected_engine);
    }
}