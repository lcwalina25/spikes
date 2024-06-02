#include "../include/Param.h"
#include <iostream>
#include <raylib.h>

ParamBird::ParamBird(float x,  float y, float mas, int vel_x, float vel_y, float size)
    : x(x), y(y), mas(mas), vel_x(vel_x), vel_y(vel_y), size(size), gameWindow(Window())
{
    currentStatePowerUp = Nothing;
}

void ParamBird::new_position(float delta_time)
{
    float grav_acc = gravity;
    vel_y -= grav_acc * delta_time;
    // Update coordinates
    y -= vel_y * delta_time;
    x -= vel_x * delta_time;

    if(IsKeyPressed(KEY_SPACE) && currentState != CollidedSpike){jump();}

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
        // int eq = InitialTimeCounter - bird.getTimeCounter();
        // std::cout<< eq << std::endl;
        if( InitialTimeCounter - TimeCounter == 100){
            std::cout<< InitialTimeCounter << " " << TimeCounter << std::endl;
            InitialTimeCounter = TimeCounter;
            powerUpCounter --;
        }
    }

    int margin = 50;   // spikes

    if(y <= size | y >= gameWindow.getHeight() - size){vel_y = vel_y * (-1);}
    


}

void ParamBird::jump() {vel_y = 28;}

Vector2 ParamBird::get_bird_coordinates()
{
    coordinates = {x, y};
    return coordinates;
}

BirdState ParamBird::getState()const{
    return currentState;
}

void ParamBird::SetState(const BirdState& newState){
    previousState = currentState;
    currentState = newState;
}

int ParamBird::getBounceCounter() const{
    return bounceCounter;
}

bool ParamBird::detectChangeState(){
    if(previousState != currentState){
        return true;
    }
    else{
        return false;
    }
}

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


void ParamBird::SetStatePowerUp(const PowerUp& newState){
currentStatePowerUp = newState;
};

 PowerUp ParamBird::GetStatePowerUp()const{
    return currentStatePowerUp;
 };

float ParamBird::getMass()const{
    return mas;
}
float ParamBird::getVel_X()const{
    return vel_x;
}
float ParamBird::getVel_Y()const{
    return vel_y;
}
float ParamBird::getGravity()const{
    return gravity;
}
float ParamBird::getX()const{
    return x;
}
float ParamBird::getY()const{
    return y;
}
Vector2 ParamBird::getCoordinates()const{
    return coordinates;
}
BirdState ParamBird::getPreviousState()const{
    return previousState;
}
Window ParamBird::getGameWindow()const{
    return gameWindow;
}
bool ParamBird::genSpikes()const{
    return genspikes;
}

void ParamBird::setX(const float& newX){
    x = newX;
}
void ParamBird::setY(const float& newY){
    y = newY;
}

void ParamBird::setVel_X(const float& newVel_X){
    vel_x = newVel_X;
}
void ParamBird::setVel_Y(const float& newVel_Y){
    vel_y = newVel_Y;
}

void ParamBird::setBounceCounter(const int& newBounceCounter){
    bounceCounter = newBounceCounter;
}

void ParamBird::setPowerUpCounter(const int& newPowerUpCounter){
    powerUpCounter = newPowerUpCounter;
}
void ParamBird::setGenSpikes(const bool& newState){
    genspikes = newState;
}

int ParamBird::getPowerUpCounter()const{
    return powerUpCounter;
}

void ParamBird::PowerUpTimeCounter(){
    if(currentStatePowerUp == DestroySpikes){
        TimeCounter --;
        currentStatePowerUp = PowerUpReady;

    }
    if(InitialTimeCounter == 0){
        currentStatePowerUp = Nothing;
        TimeCounter = 1000;
        InitialTimeCounter = 1000;
    }
}

void ParamBird::setInitialTimeCounter(const int& newinitialTimeCounter){
    InitialTimeCounter = newinitialTimeCounter;
}
void ParamBird::setTimeCounter(const int& newTimeCounter){
    TimeCounter = newTimeCounter;
}
