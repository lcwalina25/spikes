#pragma once
#include "Spike.h"
#include "Bird.h"
#include <vector>

class GameLogic{
    protected:
        Spike spike;
        std::vector<int> numbers;
        std::vector<Spike> activeSpikes;
        std::vector<Spike> constSpikes;
        Bird& bird;

    public:
        GameLogic(Bird& bird);
        std::vector<int> generateNumbers();
        void GenerateActiveSpikes();
        void GenerateConstSpikes();

        void CheckActiveCollision();
        void CheckConstCollision();
};