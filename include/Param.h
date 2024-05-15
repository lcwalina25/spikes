#pragma once
#include <vector>
#include <raylib.h>

enum BirdState{
    BouncedLeft,
    BouncedRight,
    CollidedSpike
};


class ParamBird {
protected:

    float mas; // Ball mass
    float vel_y; // Ball velocity in y direction
    float vel_x; // Ball velocity in x direction
    const float gravity = 9.81/2; // Gravitational acceleration
    Vector2 coordinates;
    BirdState currentState;
    int bounceCounter;
    float x;
    float y;
    int screen_height;
    int screen_width;

public:
    ParamBird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width);
    
    void SetState(const BirdState& newState);
    BirdState getState()const;
    int getBounceCounter() const;

    void new_position(float delta_time);

    void jump();

    Vector2 get_bird_coordinates();
};