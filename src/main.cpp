#include "raylib.h"
#include "../include/Game.h"
#include "../include/Param.h"
#include "../include/Map.h"
#include <iostream>
#include <ctime>

int main(void)
{
    std::srand(std::time(0));
    const int screenWidth = 900;
    const int screenHeight = 900;
    Bird bird(450, 400, 100, -12 ,0, screenWidth, screenWidth, 40);
    Map map(screenWidth, screenHeight, bird);
    Game game(screenWidth, screenHeight, "Game", LIGHTGRAY, map);

    while (!WindowShouldClose())
    {
        game.Tick(bird);
    }

    CloseWindow();

    return 0;
}
