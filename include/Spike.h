#pragma once
#include "raylib.h"

class Spike{
    private:
        float x;
        float y;
    public:
        Spike();
        Spike(float x, float y);
        void DrawRotated(const float& angle);
        Vector2 Rotatepoint(Vector2 v1, Vector2 v2, float angle);
        float getX()const;
        float getY()const;
        void setX(const float& newX);
        void setY(const float& newY);
        void GenerateSpikes();
};