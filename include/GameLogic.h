#pragma once
#include "Spike.h"
#include "Bird.h"
#include "Window.h"
#include "SoundManager.h"
#include <vector>

class GameLogic{
    protected:
        Spike spike;
        std::vector<int> numbers;
        std::vector<Spike> activeSpikes;
        std::vector<Spike> constSpikes;
        Bird& bird;
        Window gameWindow;
        float spikeSize = spike.getSize();
    public:
        GameLogic(Bird& bird);
        std::vector<int> generateNumbers();
        void GenerateActiveSpikes();
        void GenerateConstSpikes();

        void CheckActiveCollision();
        void CheckConstCollision();
        void CheckCollision(const int spikeAngle, Spike spike);
        void DestroySpike();
        bool CheckCollisionPowerUp(const int spikeAngle, Spike spike);
        std::vector<std::pair<Vector2, Vector2>> CheckIfPowerUp();

        std::vector<std::pair<Vector2, Vector2>> laser_parameters();
        void usePowerUp();
        void powerUpMenagement();

        SoundManager soundManager;

        Sound fxWav;
};