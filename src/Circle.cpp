#include "../include/Circle.h"
#include <iostream>
#include <ostream>

// Returns the center of the circle
Vector2& Circle::get_center(){return center;}

// Returns the radius of the circle
float& Circle::get_radius(){return radius;}

// Updates the radius of the circle
void Circle::update_parameters()
    {
        if (radius < 1)
        {
            radius = 0;
        }
        else
        {
            radius -= 0.2;
        }
    }


// Constructor for the circle object
Circle::Circle(Vector2 center, float radius, Color color)
: center(center), radius(radius), color(color){}

// Destructor for the circle object
Circle::~Circle(){}

// Overloaded operator << for the circle object
std::ostream& operator<<(std::ostream& os, const Circle& circle) {
    os << "Circle";
    return os;
}
