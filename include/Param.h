#pragma once
#include <vector>
#include <raylib.h>

enum BirdState{
    Start,
    BouncedLeft,
    BouncedRight,
    CollidedSpike
};

enum PowerUp{
    Nothing,
    DestroySpikes,
};


class ParamBird {
protected:

    float mas; // Ball mass
    float vel_y; // Ball velocity in y direction
    const float gravity = 4; // Gravitational acceleration
    Vector2 coordinates;
    BirdState currentState = Start;
    int bounceCounter=0;
    float x;
    float y;
    int screen_height;
    int screen_width;
    BirdState previousState;
    float size;

    PowerUp currentStatePowerUp;

public:
    bool genspikes = false;
    float vel_x; // Ball velocity in x direction

    ParamBird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width, float size);

    void SetState(const BirdState& newState);
    BirdState getState()const;
    int getBounceCounter() const;
    
    
    void SetStatePowerUp(const PowerUp& newState);
    PowerUp GetStatePowerUp()const;

    bool detectChangeState();

    void new_position(float delta_time);

    void jump();

    Vector2 get_bird_coordinates();
    std::vector<Vector2> getBirdVertices();
};