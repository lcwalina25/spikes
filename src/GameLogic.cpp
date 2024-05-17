#include "../include/GameLogic.h"
#include <set>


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

void GameLogic::CheckCollision(){
    
}