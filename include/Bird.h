#pragma once

#include <raylib.h>
#include "Param.h"
#include "Circle.h"

class Bird
{
    private:
        float initialX;
        float initialY;
        int initialVel_X;
        int initialVel_Y = 0;
        int initialHow_many = 1;
        int initialNowe = 300;
        std::vector<unsigned char> color = {240, 0, 0, 255};
        int InitialTimeCounter = 600;
        int InitialPowerUpCounter = 0;
        float eyeX;
        float eyeY;
        Vector2 beakTip1;
        Vector2 beakBase11;
        Vector2 beakBase21;
        Vector2 beakTip2;
        Vector2 beakBase12;
        Vector2 beakBase22;

        Vector2 WingTip;
        Vector2 wingBase1;
        Vector2 wingBase2;

        Vector2 tailTip;
        Vector2 tailbase1;
        Vector2 tailbase2;
        unsigned char transparency = 255;

        bool openBeak = false;
    public:
    std::vector<Circle> animated_circles;

    /**
     * @brief Updates the bird's position based on the delta value.
     * @param delta The time delta to update the position.
     */
    void new_position(float delta);

    /**
     * @brief Retrieves the bird's transparency value.
     * @return The transparency of the bird.
     */
    unsigned char getTransparency() const;

    /**
     * @brief Gets the current coordinates of the bird.
     * @return A Vector2 containing the bird's coordinates.
     */
    Vector2 get_bird_coordinates();

    /**
     * @brief Retrieves the current state of the bird.
     * @return The current BirdState.
     */
    BirdState getState() const;

    /**
     * @brief Updates the animation circles for the bird.
     */
    void update_circles();

    /**
     * @brief Constructs a new Bird object.
     * @param x Initial x-coordinate.
     * @param y Initial y-coordinate.
     * @param mas Mass of the bird.
     * @param vel_x Initial x velocity.
     * @param vel_y Initial y velocity.
     * @param size Size of the bird.
     */
    Bird(float x, float y, float mas, int vel_x, float vel_y, float size);

    /**
     * @brief Draws the bird on the screen.
     */
    void draw_bird();

    /**
     * @brief Draws the trail animation for the bird.
     */
    void draw_trail_animation();

    /**
     * @brief Updates the bird's state based on the delta time.
     * @param deltaTime The time delta for the update.
     */
    void update(const float deltaTime);

    /**
     * @brief Resets the bird's state to the initial values.
     */
    void Reset();

    /**
     * @brief Retrieves the animation circles of the bird.
     * @return A reference to the vector of animation circles.
     */
    std::vector<Circle>& get_circles();

    int how_many = 1;
    int nowe = 300;

    ParamBird parameters;

    /**
     * @brief Assigns the values from another bird to this one.
     * @param other The other bird to assign from.
     * @return A reference to this bird.
     */
    Bird& operator=(const Bird& other);

    /**
     * @brief Sets the bird's color.
     * @param color The new color for the bird.
     */
    void setBirdColor(std::vector<unsigned char> color);

    /**
     * @brief Increments the power-up time counter.
     */
    void PowerUpTimeCounter();

    /**
     * @brief Retrieves the time counter value.
     * @return The current time counter.
     */
    int getTimeCounter() const;

    /**
     * @brief Sets the initial time counter value.
     * @param newTime The new initial time counter value.
     */
    void setInitialTimeCounter(const int& newTime);

    /**
     * @brief Retrieves the initial time counter value.
     * @return The initial time counter value.
     */
    int getInitialTimeCounter() const;

    /**
     * @brief Sets the state of the bird's beak (open or closed).
     * @param newState The new state for the beak.
     */
    void setOpenBeak(const bool& newState);

    /**
     * @brief Retrieves the bird's wing color.
     * @return A vector of unsigned char representing the wing color.
     */
    std::vector<unsigned char> getWingColor() const;
};
