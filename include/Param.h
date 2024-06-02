#pragma once
#include <vector>
#include <raylib.h>
#include "Window.h"

enum BirdState{
    Start,
    BouncedLeft,
    BouncedRight,
    CollidedSpike
};

enum PowerUp{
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
    int bounceCounter=0;
    int powerUpCounter=0;
    float x;
    float y;
    BirdState previousState;
    Window gameWindow;
    bool genspikes = false;
    float vel_x; // Ball velocity in x direction
    int InitialTimeCounter = 1000;
    int TimeCounter = 1000;
    public:
    ParamBird(float  x, float y, float mas, int vel_x, float vel_y, float size);
    
    float getMass()const;
    float getVel_Y()const;
    float getVel_X()const;
    float getGravity()const;
    Vector2 getCoordinates()const;
    float getX()const;
    float getY()const;
    BirdState getPreviousState()const;
    Window getGameWindow()const;
    bool genSpikes()const;

    void setX(const float& newX);
    void setY(const float& newY);
    void setVel_X(const float& newVel_X);
    void setVel_Y(const float& newVel_Y);
    void setBounceCounter(const int& newBounceCounter);
    void setPowerUpCounter(const int& newPowerUpCounter);
    void setGenSpikes(const bool& newState);
    void setInitialTimeCounter(const int& newinitialTimeCounter);
    void setTimeCounter(const int& newTimeCounter);

    
    void SetState(const BirdState& newState);
    BirdState getState()const;
    int getBounceCounter() const;
    int getPowerUpCounter() const;
    
    
    void SetStatePowerUp(const PowerUp& newState);
    PowerUp GetStatePowerUp()const;

    bool detectChangeState();

    void new_position(float delta_time);

    void jump();

    Vector2 get_bird_coordinates();
    std::vector<Vector2> getBirdVertices();
    void PowerUpTimeCounter();


    BirdState currentState = Start;
    float size;
    PowerUp currentStatePowerUp;
};