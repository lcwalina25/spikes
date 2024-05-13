#include "../include/Param.h"
#include <iostream>
#include <raylib.h>
ParamBird::ParamBird(float x,  float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width)
    : x(x), y(y), mas(mas), vel_x(vel_x), vel_y(vel_y), screen_height(screen_height), screen_width(screen_width)
{
}

void ParamBird::new_position(float delta_time)
{
    float przyspieszenie_grawitacyjne = gravity;
    vel_y -= przyspieszenie_grawitacyjne * delta_time;
    // Update coordinates
    y -= vel_y * delta_time;
    x -= vel_x * delta_time;

    if(IsKeyPressed(KEY_SPACE))
    {
        jump();
    }
    
    if(x <= 0 | x >= screen_width - 100)
    {
        vel_x = vel_x * (-1);
    }
    
}

void ParamBird::jump()
{
    vel_y = 100;
}

std::vector<int> ParamBird::get_coordinates()
{
    return coordinates;
}


