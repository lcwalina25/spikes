#pragma once
#include "raylib.h"
#include "Spike.h"
#include "Bird.h"
#include "GameLogic.h"
#include "Window.h"

class Map : public GameLogic {
    private:
        Bird& bird;
        Window gameWindow;
    public:
        /**
         * @brief Constructs a new Map object.
         * @param bird Reference to a Bird object.
         */
        Map(Bird& bird);

        /**
         * @brief Resets the map state.
         */
        void Reset();

        /**
         * @brief Updates the map state.
         */
        void Update();

        /**
         * @brief Retrieves the bird object.
         * @return A copy of the Bird object.
         */
        Bird getBird() const;

        /**
         * @brief Draws the map.
         */
        void Draw();

        /**
         * @brief Draws centered text on the map.
         * @param number The number to draw.
         * @param centerX The x-coordinate of the center.
         * @param centerY The y-coordinate of the center.
         * @param color The color of the text.
         */
        void DrawCenteredText(int number, int centerX, int centerY, Color color);

        /**
         * @brief Draws the power-up bar on the map.
         */
        void DrawPowerupBar();

        /**
         * @brief Updates the map state.
         */
        void update();

        /**
         * @brief Animates the power-up on the map.
         */
        void PowerUpAnimation();

        /**
         * @brief Sets the bird object.
         * @param newBird The new Bird object.
         */
        void setBird(const Bird& newBird);
};
