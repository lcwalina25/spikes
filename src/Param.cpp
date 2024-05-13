#include "../include/Param.h"
#include <iostream>
#include <raylib.h>

ParamBird::ParamBird(float x,  float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width)
    : x(x), y(y), mas(mas), vel_x(vel_x), vel_y(vel_y), screen_height(screen_height), screen_width(screen_width)
{}

void ParamBird::new_position(float delta_time)
{
    float grav_acc = gravity;
    vel_y -= grav_acc * delta_time;
    // Update coordinates
    y -= vel_y * delta_time;
    x -= vel_x * delta_time;


    if(IsKeyPressed(KEY_SPACE)){jump();}
    
    if(x <= 0 | x >= screen_width - 100){vel_x = vel_x * (-1);} // Changing direction

    int margin = 50;   // spikes

    if(y <= 50 | y >= screen_height - 151){std::cout<<"Fail"<<std::endl;}
    

}

void ParamBird::jump() {vel_y = 100;}

Vector2 ParamBird::get_bird_coordinates()
{
    new_position(0.1);
    coordinates = {x, y};
    return coordinates;
}


