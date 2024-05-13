#pragma once
#include "raylib.h"

class Spike{
    private:
        float x;
        float y;
    public:
        Spike();
        Spike(float x, float y);
        void Draw();
        float getX()const;
        float getY()const;
        void setX(const float& newX);
        void setY(const float& newY);
};