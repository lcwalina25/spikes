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

    Game game(screenWidth, screenHeight, "Game");
    Bird bird(100, 100, 100, -20 ,0, screenWidth, screenWidth);

    
    while(!game.GameShouldClose())
    {
        game.Tick(bird);
    }
    return 0;
}