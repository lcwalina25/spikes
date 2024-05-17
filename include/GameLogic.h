#pragma once
#include "Spike.h"
#include "Bird.h"
#include <vector>

class GameLogic{
    protected:
        Spike spike;
        std::vector<int> numbers;
        std::vector<Spike> activeSpikes;
        Bird& bird;

    public:
        GameLogic(Bird& bird);
        std::vector<int> generateNumbers();
        void GenerateSpikes();
        void CheckActiveCollision();
};