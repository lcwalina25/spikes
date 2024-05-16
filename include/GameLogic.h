#pragma once
#include "Spike.h"
#include "Bird.h"
#include <vector>

class GameLogic{
    protected:
        Spike spike;
        std::vector<int> numbers;
        std::vector<Spike> spikes;

    public:
        GameLogic();
        std::vector<int> generateNumbers(Bird& bird);
        void GenerateSpikes(Bird& bird);

};