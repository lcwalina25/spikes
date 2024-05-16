#include "../include/GameLogic.h"


GameLogic::GameLogic() {}


std::vector<int> GameLogic::generateNumbers(Bird& bird){
    int number;
    if(bird.getBounceCounter() < 10 ){
        for(int i = 0; i<5; i++){
        number = (rand()% 10);
        numbers.push_back(number);
        }
    }
    else if(bird.getBounceCounter() >=10 && bird.getBounceCounter() <= 50){
        for(int i = 3; i<8; i++){
        number = (rand()% 10);
        numbers.push_back(number);
        }
    }
    else{
        for(int i = 6; i<10; i++){
        number = (rand()% 10);
        numbers.push_back(number);
        }
    }
    return numbers;
}


void GameLogic::GenerateSpikes(Bird& bird){

    if(bird.detectChangeState() && bird.genspikes){
        numbers.clear();
        spikes.clear();
        std::vector<int> numbers =generateNumbers(bird);
        BirdState bstate;
        bstate = bird.getState();
        for(int number : numbers){
            if(bstate = BouncedLeft){
            spike.setX(820);
            spike.setY(90);
            // float initialX = spike.getX(); 
            // float newX = initialX + number * 80;
            // spike.setX(newX);
            float initialY = spike.getY();
            float newY = initialY + number * 80;
            spike.setY(newY);
            spikes.push_back(spike);
            }
            else if(bstate = BouncedRight){
            spike.setX(80);
            float initialX = spike.getX(); 
            float newX = initialX + number * 80;
            spike.setX(newX);
            float initialY = spike.getY();
            float newY = initialY + number * 80;
            spike.setY(newY);
            spikes.push_back(spike);
            }  
            // spike.setX(820);
            // spike.setY(90);
            // float initialX = spike.getX(); 
            // float newX = initialX + number * 80;
            // spike.setX(newX);
            // float initialY = spike.getY();
            // float newY = initialY + number * 80;
            // spike.setY(newY);
            // spikes.push_back(spike);
        }
        bird.genspikes = false;
    }
}