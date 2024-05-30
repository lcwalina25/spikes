#pragma once
#include "raylib.h"
#include "Spike.h"
#include "Bird.h"
#include "GameLogic.h"

class Map: public GameLogic{
    private:
        int screenWidth;
        int screenHeight;
        Bird& bird;
    public:
        Map(int screenWidth, int screenHeight, Bird& bird);
        void Reset();
        void Update();
        Bird getBird() const;
        void Draw();
        void DrawCenteredText(int number, int centerX, int centerY, Color color);


        void PowerUpAnimation();

};