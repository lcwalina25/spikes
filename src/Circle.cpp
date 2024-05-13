#include "../include/Circle.h"
#include <iostream>

Vector2 Circle::get_center()
{
    return center;
}

float Circle::get_radius()
{
    
}

void Circle::update_parameters()
    {
        // Aktualizacja parametrów koła
        if (radius < 1)
        {
            // Jeśli promień jest mniejszy niż 1, zwolnij obiekt
            delete this;
        }
        else
        {
            // Zmniejszenie promienia
            radius -= 1;
        }
        std::cout<<radius;
    }

Circle::Circle()
{

}

    Circle::~Circle()
{
}
