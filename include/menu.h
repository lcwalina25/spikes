#include "raylib.h"
#include "Game.h"
#include "Window.h"
#include <iostream>
#include "SoundManager.h"

enum MenuOption {
    PLAY,
    OPTIONS,
    QUIT,
    EXIT,
    NONE
};

enum BirdColor {
    COLOR1,
    COLOR2,
    COLOR3,
    COLOR4
};

class Menu {
public:
    Menu();
    ~Menu();
    void Update();
    void Draw();
    MenuOption GetSelectedOption() const;
    Bird bird;


private:
    Game game;
    // Game& initialGame;
    // Bird& initialBird;
    Window gameWindow;
    Rectangle playButton;
    Rectangle optionsButton;
    Rectangle quitButton;
    Rectangle exitButton;
    Rectangle playAgain;
    MenuOption selectedOption;
    Rectangle blueButton;
    Rectangle redButton;
    Rectangle greenButton;
    Rectangle blackButton;
    BirdColor selectedColor = COLOR1;

    Music music;
    bool musicChanged;

    SoundManager soundManager;


};