#include "../include/menu.h"

Menu::Menu(float screenWidth, float screenHeight, Game& game, Bird& bird) : screenWidth(screenWidth), screenHeight(screenHeight), game(game), bird(bird)
{
    playButton = { static_cast<float>(screenWidth) / 2 - MeasureText("Play", 40) / 2, 240.0f, static_cast<float>(MeasureText("Play", 40)), 40.0f };
    optionsButton = { static_cast<float>(screenWidth) / 2 - MeasureText("Options", 40) / 2, 300.0f, static_cast<float>(MeasureText("Options", 40)), 40.0f };
    quitButton = { static_cast<float>(screenWidth) / 2 - MeasureText("Quit", 40) / 2, 360.0f, static_cast<float>(MeasureText("Quit", 40)), 40.0f };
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
        std::cout << "PLAY" << std::endl;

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
        // selectedOption = NONE;
    }
}

void Menu::Draw()
{
    if(selectedOption != PLAY){
    // std::cout << "NOT PLAY" << std::endl;
  
    // BeginDrawing();
    ClearBackground(RAYWHITE);

    DrawText("Game Menu", screenWidth / 2 - MeasureText("Game Menu", 60) / 2, 80, 60, BLACK);

    DrawText((CheckCollisionPointRec(GetMousePosition(), playButton)) ? "> Play" : "Play", playButton.x, playButton.y, 40, DARKGRAY);
    DrawText((CheckCollisionPointRec(GetMousePosition(), optionsButton)) ? "> Options" : "Options", optionsButton.x, optionsButton.y, 40, DARKGRAY);
    DrawText((CheckCollisionPointRec(GetMousePosition(), quitButton)) ? "> Quit" : "Quit", quitButton.x, quitButton.y, 40, RED);

    // EndDrawing();
    }
    else if(selectedOption == PLAY){
        game.Tick(bird);
    }
    Update();
}

MenuOption Menu::GetSelectedOption() const
{
    return selectedOption;
}
