#include "raylib.h"
#include "..\include\Game.h"
#include "..\include\Param.h"
#include <iostream>

int main(void)
{

    const int screenWidth = 1000;
    const int screenHeight = 1000;

    Game game(screenWidth, screenHeight, "Game");
    ParamBird parameters(100, 100, 100, -20 ,0, screenWidth, screenWidth);

    
    while(!game.GameShouldClose())
    {
        
        Vector2 param = parameters.get_bird_coordinates();
        game.Tick(param.x, param.y);

    }
    return 0;
}