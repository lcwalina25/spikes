#pragma once

#include <raylib.h>
#include "Param.h"
#include "Circle.h"



class Bird
{
    private:
        float initialX;
        float initialY;
        int initialVel_X;
        int initialVel_Y = 0;
        int initialHow_many = 1;
        int initialNowe = 300;
        std::vector<unsigned char> color = {240, 0, 0, 255};
        int InitialTimeCounter = 600;
        int InitialPowerUpCounter = 0;
        float eyeX;
        float eyeY;
        Vector2 beakTip1;
        Vector2 beakBase11;
        Vector2 beakBase21;
        Vector2 beakTip2;
        Vector2 beakBase12;
        Vector2 beakBase22;

        Vector2 WingTip;
        Vector2 wingBase1;
        Vector2 wingBase2;

        Vector2 tailTip;
        Vector2 tailbase1;
        Vector2 tailbase2;
        unsigned char transparency = 255;

        bool openBeak = false;
    public:
    // ParamBird movement_parameters;
    std::vector<Circle> animated_circles;

    void new_position(float delta);

    unsigned char getTransparency()const;

    Vector2 get_bird_coordinates();

    BirdState getState()const;

    void update_circles();

    Bird(float  x, float y, float mas, int vel_x, float vel_y, float size);

    void draw_bird();
    void draw_trail_animation();
    void update(const float deltaTime);

    void Reset();
    // void initialize();
    std::vector<Circle>& get_circles();

    int how_many = 1;

    int nowe = 300;

    ParamBird parameters;

    Bird& operator=(const Bird& other);

    void setBirdColor(std::vector<unsigned char> color);
    void PowerUpTimeCounter();
    int getTimeCounter()const;
    void setInitialTimeCounter(const int& newTime);
    int getInitialTimeCounter()const;

    void setOpenBeak(const bool& newState);

    std::vector<unsigned char> getWingColor() const;

};
