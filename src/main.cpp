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
    SetTargetFPS(200);
    Menu menu;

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
