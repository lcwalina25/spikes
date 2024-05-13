#include <raylib.h>
#include "../include/Bird.h"


void Bird::operateOnCircleVector(std::vector<Circle *> &circles)
{
    for (auto circle : circles)
    {
        circle->update_parameters();
    }
}

Bird::Bird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width)
    :movement_parameters(x, y, mas, vel_x, vel_y, screen_height, screen_width)
    {
    }

std::vector<Circle> Bird::get_circles()
{
    return std::vector<Circle>();
}