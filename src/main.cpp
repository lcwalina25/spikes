#include "raylib.h"
#include "../include/menu.h"

int main(void)
{
    const int screenWidth = 1000;
    const int screenHeight = 1000;

    InitWindow(screenWidth, screenHeight, "Menu Example");

    Menu menu = Menu(screenWidth, screenHeight);

    while (!WindowShouldClose())
    {
        menu.Update();

        if (menu.GetSelectedOption() == QUIT) {
            break;
        }

        menu.Draw();
    }

    CloseWindow();

    return 0;
}
