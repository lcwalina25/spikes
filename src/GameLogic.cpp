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


void GameLogic::GenerateSpikes(){
    float initialX = spike.getX();
    float initialY = spike.getY();
    for (int i = 0; i < 20; i++) {
        if(i < 10){
            spike.setY(80);
        }
        float newX = initialX + i * 80;
        spike.setX(newX);
        constSpikes.push_back(spike);
    }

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
    }
}

void GameLogic::CheckActiveCollision(){
    for(Spike spike : activeSpikes)
    {
        std::vector<Vector2> spikeVertices =  spike.GenerateVertices(90);
        for(int i = 0; i < spikeVertices.size() - 1; i++){ // -1 to avoid out-of-bounds
            Vector2 spikeSegmentStart = spikeVertices[i];
            Vector2 spikeSegmentEnd = spikeVertices[i+1]; // safe because of the -1 above

            std::vector<Vector2> birdVertices = bird.getBirdVertices();
            for(int j = 0; j < birdVertices.size() - 1; j++){ // -1 to avoid out-of-bounds
                Vector2 birdSegmentStart = birdVertices[j];
                Vector2 birdSegmentEnd = birdVertices[j+1]; // safe because of the -1 above

                if(CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)){
                    std::cout << "Collision detected" << std::endl;
                    // Collision detected
                }
            }
        }
    }
}

void GameLogic::CheckConstCollision(){
    for(Spike spike : constSpikes)
    {
        std::vector<Vector2> spikeVertices =  spike.GenerateVertices(90);
        for(int i = 0; i < spikeVertices.size() - 1; i++){ // -1 to avoid out-of-bounds
            Vector2 spikeSegmentStart = spikeVertices[i];
            Vector2 spikeSegmentEnd = spikeVertices[i+1]; // safe because of the -1 above

            std::vector<Vector2> birdVertices = bird.getBirdVertices();
            for(int j = 0; j < birdVertices.size() - 1; j++){ // -1 to avoid out-of-bounds
                Vector2 birdSegmentStart = birdVertices[j];
                Vector2 birdSegmentEnd = birdVertices[j+1]; // safe because of the -1 above

                if(CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)){
                    std::cout << "Collision detected" << std::endl;
                    // Collision detected
                }
            }
        }
    }
}