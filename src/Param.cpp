#include "../include/Param.h"
#include <iostream>
#include <raylib.h>

ParamBird::ParamBird(float x,  float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width, float size)
    : x(x), y(y), mas(mas), vel_x(vel_x), vel_y(vel_y), screen_height(screen_height), screen_width(screen_width), size(size)
{}

void ParamBird::new_position(float delta_time)
{
    float grav_acc = gravity;
    vel_y -= grav_acc * delta_time;
    // Update coordinates
    y -= vel_y * delta_time;
    x -= vel_x * delta_time;


    if(IsKeyPressed(KEY_SPACE)){jump();}

    if(x <= size | x >= screen_width - size){
        vel_x = vel_x * (-1);
        bounceCounter ++;
        genspikes = true;
        if(vel_x < 0){
            SetState(BouncedLeft);
        }
        else{
            SetState(BouncedRight);
        }
        } // Changing direction

    int margin = 50;   // spikes

    if(y <= size | y >= screen_height - size){std::cout<<"Fail"<<std::endl;}


}

void ParamBird::jump() {vel_y = 40;}

Vector2 ParamBird::get_bird_coordinates()
{
    new_position(0.1);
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
    Vector2 coordinates = get_bird_coordinates();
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
    // Vector2 vector12 = {point2.x - point1.x, point2.y - point1.y};
    // Vector2 vector23 = {point3.x - point2.x, point3.y - point2.y};
    // Vector2 vector34 = {point4.x - point3.x, point4.y - point3.y};
    // Vector2 vector41 = {point1.x - point4.x, point1.y - point4.y};

    // birdVectors.push_back(vector12);
    // birdVectors.push_back(vector23);
    // birdVectors.push_back(vector34);
    // birdVectors.push_back(vector41);

    // return birdVectors;
}