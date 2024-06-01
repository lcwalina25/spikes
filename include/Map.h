#pragma once
#include "raylib.h"
#include "Spike.h"
#include "Bird.h"
#include "GameLogic.h"
#include "Window.h"

class Map: public GameLogic{
    private:
        Bird& bird;
        Window gameWindow;
    public:
        Map(Bird& bird);
        void Reset();
        void Update();
        Bird getBird() const;
        void Draw();
        void DrawCenteredText(int number, int centerX, int centerY, Color color);
        void DrawPowerupBar();

        void update();
        void PowerUpAnimation();
        void setBird(const Bird& newBird);

};