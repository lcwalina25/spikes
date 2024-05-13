#include "raylib.h"
#include "..\include\Game.h"
#include "..\include\Param.h"
#include <iostream>

enum MenuOption {
    PLAY,
    OPTIONS,
    QUIT
};

int main(void)
{

    const int screenWidth = 1000;
    const int screenHeight = 1000;

    Game game(screenWidth, screenHeight, "Game");
    ParamBird parameters(100, 100, 100, 0 ,0);

    bool isMouseClicked = false;
    bool isMouseReleased = false;
    Vector2 mousePosition = { 0, 0 };

    Rectangle playButton = { screenWidth / 2 - MeasureText("Play", 20) / 2, 180, MeasureText("Play", 20), 20 };
    Rectangle optionsButton = { screenWidth / 2 - MeasureText("Options", 20) / 2, 220, MeasureText("Options", 20), 20 };
    Rectangle quitButton = { screenWidth / 2 - MeasureText("Quit", 20) / 2, 260, MeasureText("Quit", 20), 20 };

    while (!WindowShouldClose())
    {
        // Update

        isMouseClicked = IsMouseButtonPressed(MOUSE_LEFT_BUTTON);
        isMouseReleased = IsMouseButtonReleased(MOUSE_LEFT_BUTTON);
        mousePosition = GetMousePosition();

        MenuOption selectedOption = PLAY;

    if (CheckCollisionPointRec(mousePosition, playButton) && isMouseClicked)
    {
        selectedOption = PLAY;
        std::cout << "Start the game" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, optionsButton) && isMouseClicked)
    {
        selectedOption = OPTIONS;
        std::cout << "Open options menu" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, quitButton) && isMouseClicked)
    {
        selectedOption = QUIT;
        std::cout << "Quit the game" << std::endl;
    }

        switch (selectedOption)
        {
            case PLAY:
            // Start the game
            // std::cout << "Start the game" << std::endl;
            break;
            case OPTIONS:
            // Open options menu
            // std::cout << "Open options menu" << std::endl;
            break;
            case QUIT:
            // Quit the game
            // std::cout << "Quit the game" << std::endl;
            break;
        }
        // Draw
        if (selectedOption == QUIT)
        {
            break;
        }
        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawText("Game Menu", screenWidth / 2 - MeasureText("Game Menu", 40) / 2, 80, 40, BLACK);

        DrawText((CheckCollisionPointRec(mousePosition, playButton)) ? "> Play" : "Play", playButton.x, playButton.y, 20, DARKGRAY);
        DrawText((CheckCollisionPointRec(mousePosition, optionsButton)) ? "> Options" : "Options", optionsButton.x, optionsButton.y, 20, DARKGRAY);
        DrawText((CheckCollisionPointRec(mousePosition, quitButton)) ? "> Quit" : "Quit", quitButton.x, quitButton.y, 20, DARKGRAY);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}