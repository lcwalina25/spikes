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
    /**
     * @brief Constructs a new Menu object.
     */
    Menu();

    /**
     * @brief Destroys the Menu object.
     */
    ~Menu();

    /**
     * @brief Updates the menu state.
     */
    void Update();

    /**
     * @brief Draws the menu.
     */
    void Draw();

    /**
     * @brief Gets the currently selected menu option.
     * @return The selected menu option.
     */
    MenuOption GetSelectedOption() const;

    /**
     * @brief Checks if the window should be closed.
     * @return True if the window should be closed, otherwise false.
     */
    bool ShouldCloseWindow();

private:
    Bird bird;

    bool closeWindow = false;
    Color Bcolor;
    Game game;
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

    bool musicChanged;

    SoundManager soundManager;
};
