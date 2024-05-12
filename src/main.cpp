#include "raylib.h"
#include "..\include\Game.h"

int main(void)
{
    
    const int screenWidth = 800;
    const int screenHeight = 450;

    Game game(screenWidth, screenHeight, "Game");

    while(!game.GameShouldClose())
    {
        game.Tick();
    }
    return 0;
}