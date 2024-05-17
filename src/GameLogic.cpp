#include "../include/GameLogic.h"
#include <set>
#include <iostream>


GameLogic::GameLogic(Bird& bird): bird(bird) {}


std::vector<int> GameLogic::generateNumbers(){
    std::set<int> uniqueNumbers;
    int number;
    int num;

    if(bird.getBounceCounter() < 10 ){
        num = (rand()% 3)+1;
    }
    else if(bird.getBounceCounter() >=10 && bird.getBounceCounter() <= 50){
        num = (rand()% 3)+3;
    }
    else{
        num = (rand()% 4)+4;
    }

    while(uniqueNumbers.size() < num){
        number = (rand()% 10);
        uniqueNumbers.insert(number);
    }

    std::vector<int> numbers(uniqueNumbers.begin(), uniqueNumbers.end());
    return numbers;
}

void GameLogic::GenerateConstSpikes(){
    constSpikes.clear();
    for (int i = 0; i < 20; i++) {
        if(i < 10){
            spike.setY(80);
            spike.setX(90 + i * spike.getSize()*2);
        }
        else{
            spike.setY(820);
            spike.setX(90 + (i-10) * spike.getSize()*2);
        }
        constSpikes.push_back(spike);
    }
    spike.setX(90);
    spike.setY(820);
}

void GameLogic::GenerateActiveSpikes(){
    if(bird.detectChangeState() && bird.genspikes){
        numbers.clear();
        activeSpikes.clear();
        std::vector<int> numbers = generateNumbers();
        BirdState bstate = bird.getState();

        for(int number : numbers){
            spike.setY(90 + number * 80);

            if(bstate == BouncedLeft){
                spike.setX(820);
            }
            else if(bstate == BouncedRight){
                spike.setX(80);
            }

            activeSpikes.push_back(spike);
        }

        bird.genspikes = false;
        spike.setX(90);
        spike.setY(820);
    }
}

void GameLogic::CheckActiveCollision() {
    if(bird.getState() != CollidedSpike){
        // Determine the angle based on the bird's state
        int spikeAngle = (bird.getState() == BirdState::BouncedRight) ? 90 : 270;

        for (Spike spike : activeSpikes) {
            // Generate vertices with the determined angle
            std::vector<Vector2> spikeVertices = spike.GenerateVertices(spikeAngle);
            size_t spikeVerticesSize = spikeVertices.size();

            for (size_t i = 0; i < spikeVerticesSize - 1; ++i) {
                const Vector2& spikeSegmentStart = spikeVertices[i];
                const Vector2& spikeSegmentEnd = spikeVertices[i + 1];

                const std::vector<Vector2>& birdVertices = bird.getBirdVertices();
                size_t birdVerticesSize = birdVertices.size();

                for (size_t j = 0; j < birdVerticesSize - 1; ++j) {
                    const Vector2& birdSegmentStart = birdVertices[j];
                    const Vector2& birdSegmentEnd = birdVertices[j + 1];

                    if (CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)) {
                        std::cout << "Collision detected - ACTIVE" << std::endl;
                        bird.SetState(CollidedSpike);
                    }
                }
            }
        }
    }
}

void GameLogic::CheckConstCollision() {
    if(bird.getState() != CollidedSpike){
        for (Spike spike : constSpikes) {
            // Determine the angle based on the y position of the spike
            int spikeAngle = 0;
            if (spike.getY() == 80) {
                spikeAngle = 180;
            } else if (spike.getY() == 820) {
                spikeAngle = 0;
            }

            // Generate vertices with the determined angle
            std::vector<Vector2> spikeVertices = spike.GenerateVertices(spikeAngle);
            size_t spikeVerticesSize = spikeVertices.size();

            for (size_t i = 0; i < spikeVerticesSize - 1; ++i) {
                const Vector2& spikeSegmentStart = spikeVertices[i];
                const Vector2& spikeSegmentEnd = spikeVertices[i + 1];

                const std::vector<Vector2>& birdVertices = bird.getBirdVertices();
                size_t birdVerticesSize = birdVertices.size();

                for (size_t j = 0; j < birdVerticesSize - 1; ++j) {
                    const Vector2& birdSegmentStart = birdVertices[j];
                    const Vector2& birdSegmentEnd = birdVertices[j + 1];

                    if (CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)) {
                        std::cout << "Collision detected - CONST" << std::endl;
                        bird.SetState(CollidedSpike);
                    }
                }
            }
        }
    }
}
