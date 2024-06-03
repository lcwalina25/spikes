#include "../include/Param.h"
#include <iostream>
#include <raylib.h>


// ParamBird constructor
ParamBird::ParamBird(float x,  float y, float mas, int vel_x, float vel_y, float size)
    : x(x), y(y), mas(mas), vel_x(vel_x), vel_y(vel_y), size(size), gameWindow(Window())
{
    currentStatePowerUp = Nothing;
}

// Generates new bird position
void ParamBird::new_position(float delta_time)
{
    float grav_acc = gravity;
    vel_y -= grav_acc * delta_time;
    y -= vel_y * delta_time;
    x -= vel_x * delta_time;

    if(IsKeyPressed(KEY_SPACE) && currentState != CollidedSpike){
        jump();
    }

    if(x <= gameWindow.getBorderThickness() + size/2 | x >= gameWindow.getWidth() - gameWindow.getBorderThickness() - size/2){
        vel_x = vel_x * (-1);
        if(currentState != CollidedSpike){
            bounceCounter ++;
            if(currentStatePowerUp == Nothing && powerUpCounter <=10){
                powerUpCounter ++;
            }
            genspikes = true;

            if(vel_x < 0){
                SetState(BouncedLeft);
            }
            else{
                SetState(BouncedRight);
            }
        }
    }

    PowerUpTimeCounter();

    if(currentStatePowerUp == PowerUpReady && powerUpCounter <=10 && powerUpCounter >=0){
        if( InitialTimeCounter - TimeCounter == 60){
            InitialTimeCounter = TimeCounter;
            powerUpCounter --;
        }
    }

    int margin = 50;   // spikes

    if(y <= size | y >= gameWindow.getHeight() - size){
        vel_y = vel_y * (-1);
    }
}

// Jump function for bird
void ParamBird::jump() {
    vel_y = 28;
}

// Returns bird coordinates
Vector2 ParamBird::get_bird_coordinates()
{
    coordinates = {x, y};
    return coordinates;
}

// Returns bird state
BirdState ParamBird::getState()const{
    return currentState;
}

// Sets ParamBird state
void ParamBird::SetState(const BirdState& newState){
    previousState = currentState;
    currentState = newState;
}

// Returns bounce counter
int ParamBird::getBounceCounter() const{
    return bounceCounter;
}

// Detects state change
bool ParamBird::detectChangeState(){
    if(previousState != currentState){
        return true;
    }
    else{
        return false;
    }
}

// Returns bird vertices
std::vector<Vector2> ParamBird::getBirdVertices(){
    Vector2 coordinates = {x, y};
    float x = coordinates.x;
    float y = coordinates.y;
    std::vector<Vector2> birdVertices;
    Vector2 point1 = {x + size/2, y - size/2};
    Vector2 point2 = {x - size/2, y - size/2};
    Vector2 point3 = {x - size/2, y + size/2};
    Vector2 point4 = {x + size/2, y + size/2};
    birdVertices.push_back(point1);
    birdVertices.push_back(point2);
    birdVertices.push_back(point3);
    birdVertices.push_back(point4);
    return birdVertices;
}

// Sets power-up state
void ParamBird::SetStatePowerUp(const PowerUp& newState){
    currentStatePowerUp = newState;
};

// Returns power-up state
PowerUp ParamBird::GetStatePowerUp()const{
    return currentStatePowerUp;
};

// Returns bird mass
float ParamBird::getMass()const{
    return mas;
}

// Returns bird velocity in the x direction
float ParamBird::getVel_X()const{
    return vel_x;
}

// Returns bird velocity in the y direction
float ParamBird::getVel_Y()const{
    return vel_y;
}

// Returns gravity value
float ParamBird::getGravity()const{
    return gravity;
}

// Returns bird x coordinate
float ParamBird::getX()const{
    return x;
}

// Returns bird y coordinate
float ParamBird::getY()const{
    return y;
}

// Returns bird coordinates
Vector2 ParamBird::getCoordinates()const{
    return coordinates;
}

// Returns previous bird state
BirdState ParamBird::getPreviousState()const{
    return previousState;
}

// Returns game window
Window ParamBird::getGameWindow()const{
    return gameWindow;
}

// Returns whether spikes should be generated
bool ParamBird::genSpikes()const{
    return genspikes;
}

// Sets bird x coordinate
void ParamBird::setX(const float& newX){
    x = newX;
}

// Sets bird y coordinate
void ParamBird::setY(const float& newY){
    y = newY;
}

// Sets bird velocity in the x direction
void ParamBird::setVel_X(const float& newVel_X){
    vel_x = newVel_X;
}

// Sets bird velocity in the y direction
void ParamBird::setVel_Y(const float& newVel_Y){
    vel_y = newVel_Y;
}

// Sets bounce counter
void ParamBird::setBounceCounter(const int& newBounceCounter){
    bounceCounter = newBounceCounter;
}

// Sets power-up counter
void ParamBird::setPowerUpCounter(const int& newPowerUpCounter){
    powerUpCounter = newPowerUpCounter;
}

// Sets whether spikes should be generated
void ParamBird::setGenSpikes(const bool& newState){
    genspikes = newState;
}

// Returns power-up counter
int ParamBird::getPowerUpCounter()const{
    return powerUpCounter;
}

// Power-up time counter
void ParamBird::PowerUpTimeCounter(){
    if(currentStatePowerUp == DestroySpikes){
        TimeCounter --;
        currentStatePowerUp = PowerUpReady;
    }
    if(InitialTimeCounter == 0){
        currentStatePowerUp = Nothing;
        TimeCounter = 600;
        InitialTimeCounter = 600;
    }
}

// Sets initial time counter
void ParamBird::setInitialTimeCounter(const int& newinitialTimeCounter){
    InitialTimeCounter = newinitialTimeCounter;
}

// Sets time counter
void ParamBird::setTimeCounter(const int& newTimeCounter){
    TimeCounter = newTimeCounter;
}
