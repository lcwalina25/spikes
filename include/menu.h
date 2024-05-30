#include "raylib.h"
#include "Game.h"
#include "Window.h"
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
    Menu(Game& igame, Bird& ibird);
    ~Menu();
    void Update();
    void Draw();
    MenuOption GetSelectedOption() const;

private:
    Game& game;
    Bird& bird;
    // Game& initialGame;
    // Bird& initialBird;
    Window gameWindow;
    Rectangle playButton;
    Rectangle optionsButton;
    Rectangle quitButton;
    Rectangle exitButton;
    Rectangle playAgain;
    MenuOption selectedOption;
};