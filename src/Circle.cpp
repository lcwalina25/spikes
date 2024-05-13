#include "../include/Circle.h"

Vector2 Circle::get_center()
{
    return center;
}

void Circle::update_parameters()
{
    radius -= 1;
}

Circle::Circle()
{

}
