#include "raylib.h"
#include "../include/Game.h"
#include "../include/Param.h"
#include "../include/Map.h"
#include <iostream>

int main(void)
{

    const int screenWidth = 900;
    const int screenHeight = 900;
    Map map(screenWidth, screenHeight);
    Game game(screenWidth, screenHeight, "Game", GRAY, map);
    ParamBird parameters(100, 100, 100, 0 ,0);


    while(!game.GameShouldClose())
    {
        parameters.new_position(0.1);
        
        game.Tick(parameters.x, parameters.y);
       
    }
    return 0;
}