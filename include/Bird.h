#pragma once

#include <raylib.h>
#include "Param.h"
#include "Circle.h"

class Bird: public ParamBird
{
    private:
        float initialX;
        float initialY;
        int initialVel_X;
        int initialVel_Y = 0;
        int initialHow_many = 1;
        int initialNowe = 300;
    public:
    // ParamBird movement_parameters;
    std::vector<Circle> animated_circles;

    void update_circles();

    Bird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width, float size);

    void draw_bird();
    void update();

    void Reset();
    // void initialize();
    std::vector<Circle>& get_circles();

    int how_many = 1;

    int nowe = 300;



};

