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
            spike.setY(40 + spikeSize);
            spike.setX(40 + 10 + spikeSize + i * spikeSize*2);
        }
        else{
            spike.setY(900 - 40 - spikeSize);
            spike.setX(40 + 10 + spikeSize + (i-10) * spikeSize*2);
        }
        constSpikes.push_back(spike);
    }
    spike.setX(40 + 10 + spikeSize);
    spike.setY(900 - 40 - spikeSize);
}

void GameLogic::GenerateActiveSpikes(){
    if(bird.detectChangeState() && bird.genspikes){
        numbers.clear();
        activeSpikes.clear();
        std::vector<int> numbers = generateNumbers();
        BirdState bstate = bird.getState();
        float spikeSize = spike.getSize();
        for(int number : numbers){
            spike.setY(90 + number * spikeSize*2);

            if(bstate == BouncedLeft){
                spike.setX(860 - spikeSize);
            }
            else if(bstate == BouncedRight){
                spike.setX(40 + spikeSize);
            }

            activeSpikes.push_back(spike);
        }

        bird.genspikes = false;
        spike.setX(40 + 10 + spikeSize);
        spike.setY(900 - 40 - spikeSize);
    }
}

void GameLogic::CheckActiveCollision() {
    if(bird.getState() != CollidedSpike){
        // Determine the angle based on the bird's state
        int spikeAngle = (bird.getState() == BirdState::BouncedRight) ? 90 : 270;
        for (Spike activeSpike : activeSpikes) {
            CheckCollision(spikeAngle, activeSpike);

        }
    }
}



void GameLogic::CheckConstCollision() {
    if(bird.getState() != CollidedSpike){
        for (Spike constSpike : constSpikes) {
            // Determine the angle based on the y position of the spike
            int spikeAngle = (constSpike.getY() == 80) ? 180 : 0;
            CheckCollision(spikeAngle, constSpike);
        }
    }
}



bool GameLogic::CheckCollisionPowerUp(const int spikeAngle, Spike spike){
    std::vector<Vector2> spikeVertices = spike.GenerateVertices(spikeAngle);
    size_t spikeVerticesSize = spikeVertices.size();
    Vector2 params = bird.get_bird_coordinates();
    for (size_t i = 0; i < spikeVerticesSize - 1; ++i) {
        const Vector2& spikeSegmentStart = spikeVertices[i];
        const Vector2& spikeSegmentEnd = spikeVertices[i + 1];

        Vector2 birdSegmentStart = params;
        Vector2 birdSegmentEnd;
        if(bird.getState() == BouncedLeft)
        {
        std::cout<<"left";
        birdSegmentEnd = {900,params.y};
        }
        else
        {
        std::cout<<"right";
        birdSegmentEnd = {0,params.y};
        }

        DrawLineV(birdSegmentStart, birdSegmentEnd, BLACK);
            if (CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)) {
                std::cout << "Power Up" << std::endl;
                bird.SetStatePowerUp(DestroySpikes);
                return true;
            }
        }
        return false;
    }




void GameLogic::DestroySpike() {
    if(bird.getState() != CollidedSpike && IsKeyDown(KEY_ENTER)){
        // Determine the angle based on the bird's state
        int spikeAngle = (bird.getState() == BirdState::BouncedRight) ? 90 : 270;
        for (auto it = activeSpikes.begin(); it != activeSpikes.end(); ) {
            if (CheckCollisionPowerUp(spikeAngle, *it)) 
            {
                it = activeSpikes.erase(it); 
            } 
            else
            {
                ++it; 
            }
        }

        }
    }




void GameLogic::CheckCollision(const int spikeAngle, Spike spike){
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
                std::cout << "Collision detected" << std::endl;
                bird.SetState(CollidedSpike);
            }
        }
    }
}