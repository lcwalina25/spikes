#include "../include/main_func.h"

int main_function(void)
{
    InitAudioDevice();
    std::srand(std::time(0));
    SetTargetFPS(200);
    Menu menu;

    while (!WindowShouldClose())
    {
        BeginDrawing();
        menu.Draw();
        EndDrawing();
    }

    CloseWindow();

    return 0;
}