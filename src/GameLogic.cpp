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
        std::vector<Vector2> spikeVertices =  spike.GenerateVertices(0);
        for(int i = 0; i < spikeVertices.size(); i++){
            Vector2 spikeSegmentStart = spikeVertices[i];
            Vector2 spikeSegmentEnd = spikeVertices[(i+1)%spikeVertices.size()]; // wrap around to create a segment with the first vertex
            std::vector<Vector2> birdVertices = bird.getBirdVertices();
            for(int j = 0; j < birdVertices.size(); j++){
                Vector2 birdSegmentStart = birdVertices[j];
                Vector2 birdSegmentEnd = birdVertices[(j+1)%birdVertices.size()]; // wrap around to create a segment with the first vertex

                if(CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)){
                    std::cout << "Collision detected" << std::endl;
                    // Collision detected
                }
            }
        }
    }
}