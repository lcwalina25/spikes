#include "../include/menu.h"

Menu::Menu(float screenWidth, float screenHeight) : screenWidth(screenWidth), screenHeight(screenHeight)
{
    playButton = { screenWidth / 2 - MeasureText("Play", 20) / 2, 180, MeasureText("Play", 20), 20 };
    optionsButton = { screenWidth / 2 - MeasureText("Options", 20) / 2, 220, MeasureText("Options", 20), 20 };
    quitButton = { screenWidth / 2 - MeasureText("Quit", 20) / 2, 260, MeasureText("Quit", 20), 20 };
    selectedOption = NONE;
}

Menu::~Menu()
{
    // Destructor
}

void Menu::Update()
{
    Vector2 mousePosition = GetMousePosition();
    bool isMouseClicked = IsMouseButtonPressed(MOUSE_LEFT_BUTTON);

    if (CheckCollisionPointRec(mousePosition, playButton) && isMouseClicked) {
        selectedOption = PLAY;
        std::cout << "Start the game" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, optionsButton) && isMouseClicked) {
        selectedOption = OPTIONS;
        std::cout << "Open options menu" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, quitButton) && isMouseClicked) {
    selectedOption = QUIT;
    std::cout << "Quit the game" << std::endl;
    }
    else {
        selectedOption = NONE;
    }
}

void Menu::Draw()
{
    BeginDrawing();
    ClearBackground(RAYWHITE);

    DrawText("Game Menu", screenWidth / 2 - MeasureText("Game Menu", 40) / 2, 80, 40, BLACK);

    DrawText((CheckCollisionPointRec(GetMousePosition(), playButton)) ? "> Play" : "Play", playButton.x, playButton.y, 20, DARKGRAY);
    DrawText((CheckCollisionPointRec(GetMousePosition(), optionsButton)) ? "> Options" : "Options", optionsButton.x, optionsButton.y, 20, DARKGRAY);
    DrawText((CheckCollisionPointRec(GetMousePosition(), quitButton)) ? "> Quit" : "Quit", quitButton.x, quitButton.y, 20, DARKGRAY);

    EndDrawing();
}

MenuOption Menu::GetSelectedOption() const
{
    return selectedOption;
}
