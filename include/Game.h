#pragma once
#include <string>
#include "raylib.h"
#include "Map.h"
#include "Bird.h"
#include "Window.h"

class Game
{
public:
    /**
     * @brief Constructs a new Game object.
     * @param title The title of the game window.
     * @param bgcolor The background color of the game.
     * @param bird Reference to a Bird object.
     */
    Game(std::string title, Color bgcolor, Bird& bird);

    /**
     * @brief Deleted copy constructor to prevent copying.
     * @param other The other Game object to copy from.
     */
    Game(const Game& other) = delete;

    /**
     * @brief Deleted copy assignment operator to prevent copying.
     * @param other The other Game object to assign from.
     * @return A reference to this Game object.
     */
    Game& operator=(const Game& other) = delete;

    /**
     * @brief Destroys the Game object.
     */
    ~Game() noexcept;

    /**
     * @brief Checks if the game should close.
     * @return True if the game should close, otherwise false.
     */
    bool GameShouldClose() const;

    /**
     * @brief Updates and draws the game state for a single frame.
     * @param bird Reference to a Bird object.
     */
    void Tick(Bird& bird);

    /**
     * @brief Resets the game state.
     * @param bird Reference to a Bird object.
     */
    void Reset(Bird& bird);

private:
    /**
     * @brief Updates the game state.
     * @param bird Reference to a Bird object.
     */
    void Update(Bird& bird);

    /**
     * @brief Draws the game state.
     * @param bird Reference to a Bird object.
     */
    void Draw(Bird& bird);

    Color bgcolor;
    Map map;
    Window gameWindow;
};
