#include "raylib.h"
#include "Game.h"
#include <iostream>

enum MenuOption {
    PLAY,
    OPTIONS,
    QUIT,
    EXIT,
    NONE
};

class Menu {
public:
    Menu(float screenWidth, float screenHeight, Game& igame, Bird& ibird);
    ~Menu();
    void Update();
    void Draw();
    MenuOption GetSelectedOption() const;

private:
    Game& game;
    Bird& bird;
    // Game& initialGame;
    // Bird& initialBird;
    int screenWidth;
    int screenHeight;
    Rectangle playButton;
    Rectangle optionsButton;
    Rectangle quitButton;
    Rectangle exitButton;
    Rectangle playAgain;
    MenuOption selectedOption;
};
