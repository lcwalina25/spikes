#pragma once
#include "raylib.h"
#include "Spikes.h"

class Map{
    private:
        int screenWidth;
        int screenHeight;
        Spike spike;
    public:
        Map();
        Map(int screenWidth, int screenHeight);
        void Update();
        void Draw();
        void DrawCenteredText(const char* text, int centerX, int centerY, int fontSize, Color color);

};