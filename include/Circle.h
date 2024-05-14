#pragma once
#include <raylib.h>
#include <ostream>
class Circle
{
    public:
    
    Circle(Vector2 center, float radius, Color color);
    Vector2 center;
    float radius;
    Color color;

    ~Circle();

    Vector2& get_center();

    void update_parameters();

    float& get_radius();

    friend std::ostream& operator<<(std::ostream& os, const Circle& circle);



};