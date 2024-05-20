#include "raylib.h"
#include "../include/Game.h"
#include "../include/Param.h"
#include "../include/Map.h"
#include "../include/menu.h"
#include <iostream>
#include <ctime>

int main(void)
{
    std::srand(std::time(0));
    const int screenWidth = 900;
    const int screenHeight = 900;
    Bird bird(450, 400, 100, -12 ,0, screenWidth, screenWidth, 50);
    Map map(screenWidth, screenHeight, bird);
    Game game(screenWidth, screenHeight, "Game", LIGHTGRAY, map);
    Menu menu(screenWidth, screenHeight, game, bird);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        // menu.Update();
        if (menu.GetSelectedOption() == QUIT) {
            break;
        }
        menu.Draw();
        // game.Tick(bird);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}

