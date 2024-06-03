#pragma once
#include <vector>
#include <raylib.h>
#include "Window.h"

enum BirdState {
    Start,
    BouncedLeft,
    BouncedRight,
    CollidedSpike
};

enum PowerUp {
    Nothing,
    PowerUpReady,
    DestroySpikes,
};

class ParamBird {
    private:
    float mas; // Ball mass
    float vel_y; // Ball velocity in y direction
    const float gravity = 5; // Gravitational acceleration
    Vector2 coordinates;
    int bounceCounter = 0;
    int powerUpCounter = 0;
    float x;
    float y;
    BirdState previousState;
    Window gameWindow;
    bool genspikes = false;
    float vel_x;
    int InitialTimeCounter = 600;
    int TimeCounter = 600;
    public:
    /**
     * @brief Constructs a new ParamBird object.
     * @param x Initial x-coordinate.
     * @param y Initial y-coordinate.
     * @param mas Mass of the bird.
     * @param vel_x Initial x velocity.
     * @param vel_y Initial y velocity.
     * @param size Size of the bird.
     */
    ParamBird(float x, float y, float mas, int vel_x, float vel_y, float size);

    /**
     * @brief Gets the mass of the bird.
     * @return The mass of the bird.
     */
    float getMass() const;

    /**
     * @brief Gets the y velocity of the bird.
     * @return The y velocity of the bird.
     */
    float getVel_Y() const;

    /**
     * @brief Gets the x velocity of the bird.
     * @return The x velocity of the bird.
     */
    float getVel_X() const;

    /**
     * @brief Gets the gravitational acceleration.
     * @return The gravitational acceleration.
     */
    float getGravity() const;

    /**
     * @brief Gets the coordinates of the bird.
     * @return The coordinates of the bird.
     */
    Vector2 getCoordinates() const;

    /**
     * @brief Gets the x-coordinate of the bird.
     * @return The x-coordinate of the bird.
     */
    float getX() const;

    /**
     * @brief Gets the y-coordinate of the bird.
     * @return The y-coordinate of the bird.
     */
    float getY() const;

    /**
     * @brief Gets the previous state of the bird.
     * @return The previous state of the bird.
     */
    BirdState getPreviousState() const;

    /**
     * @brief Gets the game window.
     * @return The game window.
     */
    Window getGameWindow() const;

    /**
     * @brief Checks if spikes should be generated.
     * @return True if spikes should be generated, otherwise false.
     */
    bool genSpikes() const;

    /**
     * @brief Sets the x-coordinate of the bird.
     * @param newX The new x-coordinate.
     */
    void setX(const float& newX);

    /**
     * @brief Sets the y-coordinate of the bird.
     * @param newY The new y-coordinate.
     */
    void setY(const float& newY);

    /**
     * @brief Sets the x velocity of the bird.
     * @param newVel_X The new x velocity.
     */
    void setVel_X(const float& newVel_X);

    /**
     * @brief Sets the y velocity of the bird.
     * @param newVel_Y The new y velocity.
     */
    void setVel_Y(const float& newVel_Y);

    /**
     * @brief Sets the bounce counter.
     * @param newBounceCounter The new bounce counter value.
     */
    void setBounceCounter(const int& newBounceCounter);

    /**
     * @brief Sets the power-up counter.
     * @param newPowerUpCounter The new power-up counter value.
     */
    void setPowerUpCounter(const int& newPowerUpCounter);

    /**
     * @brief Sets the state for generating spikes.
     * @param newState The new state for generating spikes.
     */
    void setGenSpikes(const bool& newState);

    /**
     * @brief Sets the initial time counter value.
     * @param newinitialTimeCounter The new initial time counter value.
     */
    void setInitialTimeCounter(const int& newinitialTimeCounter);

    /**
     * @brief Sets the time counter value.
     * @param newTimeCounter The new time counter value.
     */
    void setTimeCounter(const int& newTimeCounter);

    /**
     * @brief Sets the bird's state.
     * @param newState The new state of the bird.
     */
    void SetState(const BirdState& newState);

    /**
     * @brief Gets the current state of the bird.
     * @return The current state of the bird.
     */
    BirdState getState() const;

    /**
     * @brief Gets the bounce counter value.
     * @return The bounce counter value.
     */
    int getBounceCounter() const;

    /**
     * @brief Gets the power-up counter value.
     * @return The power-up counter value.
     */
    int getPowerUpCounter() const;

    /**
     * @brief Sets the power-up state.
     * @param newState The new power-up state.
     */
    void SetStatePowerUp(const PowerUp& newState);

    /**
     * @brief Gets the current power-up state.
     * @return The current power-up state.
     */
    PowerUp GetStatePowerUp() const;

    /**
     * @brief Detects if there is a change in state.
     * @return True if there is a change in state, otherwise false.
     */
    bool detectChangeState();

    /**
     * @brief Updates the bird's position based on delta time.
     * @param delta_time The delta time to update the position.
     */
    void new_position(float delta_time);

    /**
     * @brief Makes the bird jump.
     */
    void jump();

    /**
     * @brief Gets the bird's coordinates.
     * @return The bird's coordinates.
     */
    Vector2 get_bird_coordinates();

    /**
     * @brief Gets the vertices of the bird.
     * @return A vector of Vector2 representing the bird's vertices.
     */
    std::vector<Vector2> getBirdVertices();

    /**
     * @brief Increments the power-up time counter.
     */
    void PowerUpTimeCounter();

    BirdState currentState = Start;
    float size;
    PowerUp currentStatePowerUp;
};
