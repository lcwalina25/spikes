#include "../include/main_func.h"


// Main game function
int main_function(void)
{
    InitAudioDevice();
    std::srand(std::time(0));
    SetTargetFPS(200);
    Menu menu;
    Window gameWindow;

    while (!menu.ShouldCloseWindow())
    {
        menu.Update();
        BeginDrawing();
        menu.Draw();
        EndDrawing();
    }
    gameWindow.closeWindow();
    return 0;
}