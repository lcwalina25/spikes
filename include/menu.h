#include "raylib.h"
#include "Game.h"
#include <iostream>

enum MenuOption {
    PLAY,
    OPTIONS,
    QUIT,
    NONE
};

class Menu {
public:
    Menu(float screenWidth, float screenHeight, Game& game, Bird& bird);
    ~Menu();
    void Update();
    void Draw();
    MenuOption GetSelectedOption() const;

private:
    Game& game;
    Bird& bird;
    int screenWidth;
    int screenHeight;
    Rectangle playButton;
    Rectangle optionsButton;
    Rectangle quitButton;
    MenuOption selectedOption;
};
