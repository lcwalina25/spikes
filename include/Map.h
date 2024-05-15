#pragma once
#include "raylib.h"
#include "Spike.h"
#include "Bird.h"

class Map{
    private:
        int screenWidth;
        int screenHeight;
        Spike spike;
    public:
        Map();
        Map(int screenWidth, int screenHeight);
        void Update();
        void Draw(Bird& bird);
        void DrawCenteredText(int number, int centerX, int centerY, Color color);

};