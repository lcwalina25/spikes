#pragma once
#include "Spike.h"
#include "Bird.h"
#include "Window.h"
#include "SoundManager.h"
#include <vector>

class GameLogic {
    protected:
        Spike spike;
        std::vector<int> numbers;
        std::vector<Spike> activeSpikes;
        std::vector<Spike> constSpikes;
        Bird& bird;
        Window gameWindow;
        float spikeSize = spike.getSize();
    public:
        /**
         * @brief Constructs a new GameLogic object.
         * @param bird Reference to a Bird object.
         */
        GameLogic(Bird& bird);

        /**
         * @brief Generates a vector of random numbers for active spike generation.
         * @return A vector of random numbers.
         */
        std::vector<int> generateNumbers();

        /**
         * @brief Generates the active spikes in the game.
         */
        void GenerateActiveSpikes();

        /**
         * @brief Generates the constant spikes in the game.
         */
        void GenerateConstSpikes();

        /**
         * @brief Checks for collisions with active spikes.
         */
        void CheckActiveCollision();

        /**
         * @brief Checks for collisions with constant spikes.
         */
        void CheckConstCollision();

        /**
         * @brief Checks for collision with a given spike.
         * @param spikeAngle The angle of the spike.
         * @param spike The spike object.
         */
        void CheckCollision(const int spikeAngle, Spike spike);

        /**
         * @brief Destroys a spike.
         */
        void DestroySpike();

        /**
         * @brief Checks for collision with a power-up.
         * @param spikeAngle The angle of the spike.
         * @param spike The spike object.
         * @return True if there is a collision with a power-up, otherwise false.
         */
        bool CheckCollisionPowerUp(const int spikeAngle, Spike spike);

        /**
         * @brief Checks if there is a power-up.
         * @return A vector of pairs of Vector2 coordinates representing power-ups.
         */
        std::vector<std::pair<Vector2, Vector2>> CheckIfPowerUp();

        /**
         * @brief Retrieves the laser parameters.
         * @return A vector of pairs of Vector2 coordinates representing laser parameters.
         */
        std::vector<std::pair<Vector2, Vector2>> laser_parameters();

        /**
         * @brief Uses the power-up.
         */
        void usePowerUp();

        /**
         * @brief Manages the power-up state.
         */
        void powerUpMenagement();

        SoundManager soundManager;

        Sound fxWav;
};
