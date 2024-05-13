#include "raylib.h"
#include "../include/Game.h"
#include "../include/Param.h"
#include <iostream>

int main(void)
{

    const int screenWidth = 1000;
    const int screenHeight = 1000;

    Game game(screenWidth, screenHeight, "Game");
    ParamBird parameters(100, 100, 100, -20 ,0, screenWidth, screenWidth);


    while(!game.GameShouldClose())
    {
        parameters.new_position(0.1);
        
        game.Tick(parameters.x, parameters.y);
       
    }
    return 0;
}