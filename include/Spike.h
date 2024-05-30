#pragma once
#include "raylib.h"
#include <vector>

class Spike{
    private:
        float x;
        float y;
        float size;
        Color color;
    public:
        Spike();
        Spike(float x, float y, float size);
        void DrawRotated(const float& angle);
        Vector2 Rotatepoint(Vector2 v1, Vector2 v2, float angle);
        float getX()const;
        float getY()const;
        void setX(const float& newX);
        void setY(const float& newY);
        void GenerateSpikes();
        std::vector<Vector2> GenerateVertices(const float& angle);
        std::vector<Vector2> getSpikeVectors(const float& angle);
        float getSize()const;

        void setColor( Color new_color);
        Color getColor() const;
};