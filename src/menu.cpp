#include "../include/menu.h"
#include <iostream>

Menu::Menu() : game("Game", LIGHTGRAY, bird), bird(450, 400, 100, -18, 0, 60)
{
    playButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Play", 40) / 2, 240.0f, static_cast<float>(MeasureText("Play", 40)), 40.0f };
    optionsButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Options", 40) / 2, 300.0f, static_cast<float>(MeasureText("Options", 40)), 40.0f };
    quitButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Quit", 40) / 2, 360.0f, static_cast<float>(MeasureText("Quit", 40)), 40.0f };
    exitButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Exit", 40) / 2, 490.0f, static_cast<float>(MeasureText("Exit", 40)), 40.0f };
    playAgain = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Play again", 40) / 2,  420.0f, static_cast<float>(MeasureText("Play again", 40)), 40.0f };

    // Initialize buttons for bird color selection
    float colorButtonY = 300.0f; // Lowered the starting Y position
    blackButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Black", 40) / 2, colorButtonY, static_cast<float>(MeasureText("Black", 40)), 40.0f };
    redButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Red", 40) / 2, colorButtonY + 50, static_cast<float>(MeasureText("Red", 40)), 40.0f };
    greenButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Green", 40) / 2, colorButtonY + 100, static_cast<float>(MeasureText("Green", 40)), 40.0f };
    blueButton = { static_cast<float>(gameWindow.getWidth()) / 2 - MeasureText("Blue", 40) / 2, colorButtonY + 150, static_cast<float>(MeasureText("Blue", 40)), 40.0f };

    selectedOption = NONE;

    soundManager =  SoundManager();
    InitAudioDevice();              
    soundManager.setCurrentMusic("intro");
    PlayMusicStream(soundManager.getCurrentMusicMusic());
}

Menu::~Menu()
{
    // Destructor
}

void Menu::Update()
{
    std::vector<unsigned char> currentColor = {240, 0, 0, bird.getTransparency()};
    Vector2 mousePosition = GetMousePosition();
    bool isMouseClicked = IsMouseButtonPressed(MOUSE_LEFT_BUTTON);

    if (CheckCollisionPointRec(mousePosition, playButton) && isMouseClicked && selectedOption == NONE) {
        selectedOption = PLAY;
        game.Reset(bird);
        music = LoadMusicStream("../sounds/gra.wav"); //muzyka do grania
        soundManager.setCurrentMusic("game");
        musicChanged = false;
        // bird.setBirdColor(currentColor);
        std::cout << "PLAY" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, optionsButton) && isMouseClicked && selectedOption == NONE) {
        selectedOption = OPTIONS;
        std::cout << "Open options menu" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, quitButton) && isMouseClicked && selectedOption == NONE) {
        selectedOption = QUIT;
        gameWindow.closeWindow();
        std::cout << "Quit the game" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, exitButton) && isMouseClicked && bird.getState() == CollidedSpike && selectedOption == PLAY) {
        selectedOption = NONE;
        music = LoadMusicStream("../sounds/intro.wav"); //comeback to intro
        soundManager.setCurrentMusic("intro");
        std::cout << "Exit the application" << std::endl;
    }
    else if (CheckCollisionPointRec(mousePosition, playAgain) && isMouseClicked && bird.getState() == CollidedSpike && selectedOption == PLAY) {
        selectedOption = PLAY;
        game.Reset(bird);
        music = LoadMusicStream("../sounds/gra.wav");
        soundManager.setCurrentMusic("game");
        std::cout << "play again" << std::endl;
        musicChanged = false;
    }
    else if (CheckCollisionPointRec(mousePosition, exitButton) && isMouseClicked && selectedOption == OPTIONS) {
        selectedOption = NONE;
        std::cout << "Back to main menu" << std::endl;
    }

    // Check color buttons
    if (selectedOption == OPTIONS) {
        if (CheckCollisionPointRec(mousePosition, blackButton) && isMouseClicked) {
            selectedColor = COLOR1;
            // currentColor = {0, 0, 0, 255};
            // std::cout << "Selected color: BLACK" << std::endl;
        }
        else if (CheckCollisionPointRec(mousePosition, redButton) && isMouseClicked) {
            selectedColor = COLOR2;
            // currentColor = {240, 0, 0, 255};
            // std::cout << "Selected color: RED" << std::endl;
        }
        else if (CheckCollisionPointRec(mousePosition, greenButton) && isMouseClicked) {
            selectedColor = COLOR3;
            // currentColor = {0, 133, 0, 255};
            // std::cout << "Selected color: GREEN" << std::endl;
        }
        else if (CheckCollisionPointRec(mousePosition, blueButton) && isMouseClicked) {
            selectedColor = COLOR4;
            // currentColor = {0, 0, 0, 255};
            // std::cout << "Selected color: BLUE" << std::endl;
        }
    }
}

void Menu::Draw()
{

    float colorButtonY = 300.0f; // Lowered the starting Y position
    if (selectedOption == NONE) {
        ClearBackground(RAYWHITE);
        DrawText("Game Menu", gameWindow.getWidth() / 2 - MeasureText("Game Menu", 60) / 2, 80, 60, BLACK);
        DrawText((CheckCollisionPointRec(GetMousePosition(), playButton)) ? "> Play" : "Play", playButton.x, playButton.y, 40, DARKGRAY);
        DrawText((CheckCollisionPointRec(GetMousePosition(), optionsButton)) ? "> Options" : "Options", optionsButton.x, optionsButton.y, 40, DARKGRAY);
        DrawText((CheckCollisionPointRec(GetMousePosition(), quitButton)) ? "> Quit" : "Quit", quitButton.x, quitButton.y, 40, RED);
        }
        else if (selectedOption == PLAY) {
        std::vector<unsigned char> currentColor;
        if (selectedColor == COLOR1) {
            currentColor = {50, 50, 50, bird.getTransparency()};
        }
        else if (selectedColor == COLOR2) {
            currentColor = {240, 0, 0, bird.getTransparency()};
        }
        else if (selectedColor == COLOR3) {
            currentColor = {0, 133, 0, bird.getTransparency()};
        }
        else if (selectedColor == COLOR4) {
            currentColor = {0, 128, 255, bird.getTransparency()};
        }
        bird.setBirdColor(currentColor);
        game.Tick(bird);

        if (bird.getState() == CollidedSpike) {
            if(!musicChanged)
            {
                music = LoadMusicStream("../sounds/przegrana.wav"); 
                soundManager.setCurrentMusic("defeat"); // przegrana muzyka
                musicChanged = true;
            }
            DrawRectangleRounded({200, 200, 500, 400}, 0.5, 100, RAYWHITE);
            DrawText("UR TOO BAD", gameWindow.getWidth() / 2 - MeasureText("UR TOO BAD", 60) / 2, 250, 60, BLACK);
            int score = bird.parameters.getBounceCounter();
            std::string scoreText = "Score: " + std::to_string(score);
            DrawText(scoreText.c_str(), gameWindow.getWidth() / 2 - MeasureText(scoreText.c_str(), 40) / 2, 320, 40, BLACK);
            DrawText((CheckCollisionPointRec(GetMousePosition(), exitButton)) ? "> Exit" : "Exit", exitButton.x, exitButton.y, 40, RED);
            DrawText((CheckCollisionPointRec(GetMousePosition(), playAgain)) ? "> Play Again" : "Play again", playAgain.x, playAgain.y, 40, BLACK);
        }
    }
    else if (selectedOption == OPTIONS) {
        ClearBackground(RAYWHITE);
        DrawText("OPTIONS", gameWindow.getWidth() / 2 - MeasureText("OPTIONS", 60) / 2, 150, 60, BLACK);

        // Add title for color options
        DrawText("Choose Bird Color:", gameWindow.getWidth() / 2 - MeasureText("Choose Bird Color:", 40) / 2, colorButtonY - 50, 40, BLACK);

        // Draw color options
        for (int i = 0; i < 4; ++i) {
            Rectangle colorButton;
            const char* colorText;
            switch (i) {
                case COLOR1: colorButton = blackButton; colorText = "Black"; break;
                case COLOR2: colorButton = redButton; colorText = "Red"; break;
                case COLOR3: colorButton = greenButton; colorText = "Green"; break;
                case COLOR4: colorButton = blueButton; colorText = "Blue"; break;
            }
            DrawText((CheckCollisionPointRec(GetMousePosition(), colorButton)) ? (std::string("> ") + colorText).c_str() : colorText, colorButton.x, colorButton.y, 40, DARKGRAY);
        }

        DrawText((CheckCollisionPointRec(GetMousePosition(), exitButton)) ? "> Exit" : "Exit", exitButton.x, exitButton.y, 40, RED);
    }
    UpdateMusicStream(soundManager.getCurrentMusicMusic());
    PlayMusicStream(soundManager.getCurrentMusicMusic());
    //PlayMusicStream(music);
    Update();
}

MenuOption Menu::GetSelectedOption() const
{
    return selectedOption;
}
