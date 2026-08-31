#pragma once
#include "functional"
#include "map"
#include "GameSelectionManager.hpp"



class GameCoordinator{
    private:
        GameSelectionManager game_selection_manager;
        //DinoGameEngine dino_game_engine;
        std::unique_ptr<IGameEngine> game_engine;
        bool game_running;
    public:
        FinalScore getScore();
        void setGameEngine(IGameEngine*);
        void setupGame(const std::string&,bool& );
        void setGameState(bool&);
        void runGame();
        void reset();
    
        

};

/*
struct CurrentGames{
    inline static const std::map<std::string,  std::function<void(GameCoordinator&)>> current_game_map = {
        {"Dino Game",[](GameCoordinator& game_libary_manager) {
            game_libary_manager.dinoRunGame();
        }}
    };     




};

*/
