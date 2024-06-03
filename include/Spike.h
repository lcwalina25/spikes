#pragma once
#include "raylib.h"
#include <vector>

class Spike {
    private:
        float x;
        float y;
        float size;
        Color color;
    public:
        /**
         * @brief Constructs a new Spike object with default values.
         */
        Spike();

        /**
         * @brief Constructs a new Spike object with specified values.
         * @param x The x-coordinate of the spike.
         * @param y The y-coordinate of the spike.
         * @param size The size of the spike.
         */
        Spike(float x, float y, float size);

        /**
         * @brief Draws the spike rotated by a given angle.
         * @param angle The angle to rotate the spike.
         */
        void DrawRotated(const float& angle);

        /**
         * @brief Rotates a point around another point by a given angle.
         * @param v1 The point to rotate.
         * @param v2 The center point for rotation.
         * @param angle The angle of rotation.
         * @return The rotated point.
         */
        Vector2 Rotatepoint(Vector2 v1, Vector2 v2, float angle);

        /**
         * @brief Gets the x-coordinate of the spike.
         * @return The x-coordinate of the spike.
         */
        float getX() const;

        /**
         * @brief Gets the y-coordinate of the spike.
         * @return The y-coordinate of the spike.
         */
        float getY() const;

        /**
         * @brief Sets the x-coordinate of the spike.
         * @param newX The new x-coordinate.
         */
        void setX(const float& newX);

        /**
         * @brief Sets the y-coordinate of the spike.
         * @param newY The new y-coordinate.
         */
        void setY(const float& newY);

        /**
         * @brief Generates spikes.
         */
        void GenerateSpikes();

        /**
         * @brief Generates vertices for the spike at a given angle.
         * @param angle The angle for generating vertices.
         * @return A vector of vertices.
         */
        std::vector<Vector2> GenerateVertices(const float& angle);

        /**
         * @brief Gets the vectors representing the spike at a given angle.
         * @param angle The angle for generating vectors.
         * @return A vector of spike vectors.
         */
        std::vector<Vector2> getSpikeVectors(const float& angle);

        /**
         * @brief Gets the size of the spike.
         * @return The size of the spike.
         */
        float getSize() const;

        /**
         * @brief Sets the color of the spike.
         * @param new_color The new color.
         */
        void setColor(Color new_color);

        /**
         * @brief Gets the color of the spike.
         * @return The color of the spike.
         */
        Color getColor() const;
};
