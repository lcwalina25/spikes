#include <raylib.h>
#include "../include/Bird.h"
#include <iostream>


void Bird::update_circles()
{
    for (auto circle : animated_circles)
    {
        circle.update_parameters();
    }
}

Bird::Bird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width)
    :movement_parameters(x, y, mas, vel_x, vel_y, screen_height, screen_width)
    {
        Vector2 center = {x, y};
        animated_circles.push_back(Circle(center, 100, GREEN));
    }

std::vector<Circle> Bird::get_circles()
{
    return animated_circles; 
}