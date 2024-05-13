#include "../include/Circle.h"
#include <iostream>
#include <ostream>

Vector2 Circle::get_center()
{
    return center;
}

float Circle::get_radius()
{
    
}


void Circle::update_parameters()
    {
        if (radius < 1)
        {
            delete this;
        }
        else
        {
            radius -= 1;
        }
    }

Circle::Circle(Vector2 center, float radius, Color color)
: center(center), radius(radius), color(color)
{

}

    Circle::~Circle()
{
}

std::ostream& operator<<(std::ostream& os, const Circle& circle) {
    os << "Circle";
    return os;
}
