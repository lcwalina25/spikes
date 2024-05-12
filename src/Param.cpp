#include "../include/Param.h"
#include <iostream>
ParamBird::ParamBird(int x,  float y, float mas, int vel_x, float vel_y): x(x), y(y), mas(mas), vel_x(vel_x), vel_y(vel_y)
{

}

void ParamBird::new_position(float delta_time)
{
    float przyspieszenie_grawitacyjne = gravity;
    vel_y -= przyspieszenie_grawitacyjne * delta_time;
    // Aktualizacja położenia
    y -= vel_y * delta_time;
}

void ParamBird::jump()
{
    vel_x += 10;
}

std::vector<int> ParamBird::get_coordinates()
{
    return coordinates;
}


