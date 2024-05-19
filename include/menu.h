#include "raylib.h"
#include <iostream>

enum MenuOption {
    PLAY,
    OPTIONS,
    QUIT,
    NONE
};

class Menu {
public:
    Menu(float screenWidth, float screenHeight);
    ~Menu();
    void Update();
    void Draw();
    MenuOption GetSelectedOption() const;

private:
    int screenWidth;
    int screenHeight;
    Rectangle playButton;
    Rectangle optionsButton;
    Rectangle quitButton;
    MenuOption selectedOption;
};
