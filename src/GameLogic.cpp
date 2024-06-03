#include "../include/GameLogic.h"
#include <set>
#include <iostream>
#include <algorithm>

<<<<<<< HEAD

GameLogic::GameLogic(Bird& bird): bird(bird), gameWindow(Window()) { 
    soundManager = SoundManager();
    fxWav = LoadSound("../sounds/siuuu.wav");}
=======
// Constructor for the GameLogic object
GameLogic::GameLogic(Bird& bird): bird(bird), gameWindow(Window()) {}
>>>>>>> a44fa5054de1df97a224503a98e2de4e958de8ce

// Generates numbers for spike generation on the map
std::vector<int> GameLogic::generateNumbers(){
    std::set<int> uniqueNumbers;
    int number;
    int num;

    if(bird.parameters.getBounceCounter() < 10 ){
        num = (rand()% 3)+1;
    }
    else if(bird.parameters.getBounceCounter() >=10 && bird.parameters.getBounceCounter() <= 50){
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


// Generates the constant spikes on the map
void GameLogic::GenerateConstSpikes(){
    constSpikes.clear();
    const int space = 10;
    for (int i = 0; i < 20; i++) {
        if(i < 10){
            spike.setY(gameWindow.getBorderThickness() + spikeSize);
            spike.setX(gameWindow.getBorderThickness() + space + spikeSize + i * spikeSize*2);
        }
        else{
            spike.setY(gameWindow.getHeight() - gameWindow.getBorderThickness() - spikeSize);
            spike.setX(gameWindow.getBorderThickness() + space + spikeSize + (i-10) * spikeSize*2);
        }
        constSpikes.push_back(spike);
    }
    spike.setX(gameWindow.getBorderThickness() + space + spikeSize);
    spike.setY(gameWindow.getHeight() - gameWindow.getBorderThickness() - spikeSize);
}

// Generates the active spikes on the map
void GameLogic::GenerateActiveSpikes(){
    if(bird.parameters.detectChangeState() && bird.parameters.genSpikes()){
        numbers.clear();
        activeSpikes.clear();
        std::vector<int> numbers = generateNumbers();
        BirdState bstate = bird.getState();
        float spikeSize = spike.getSize();
        for(int number : numbers){
            spike.setY(90 + number * spikeSize*2);

            if(bstate == BouncedLeft){
                spike.setX(gameWindow.getWidth() - gameWindow.getBorderThickness() - spikeSize);
            }
            else if(bstate == BouncedRight){
                spike.setX(gameWindow.getBorderThickness() + spikeSize);
            }

            activeSpikes.push_back(spike);
        }

        bird.parameters.setGenSpikes(false);
        spike.setX(gameWindow.getBorderThickness() + 10 + spikeSize);
        spike.setY(gameWindow.getHeight() - gameWindow.getBorderThickness() - spikeSize);
    }
}

// Checks for collision with active spikes (on the side of the map)
void GameLogic::CheckActiveCollision() {
    if(bird.getState() != CollidedSpike){
        // Determine the angle based on the bird's state
        int spikeAngle = (bird.getState() == BirdState::BouncedRight) ? 90 : 270;
        for (Spike activeSpike : activeSpikes) {
            CheckCollision(spikeAngle, activeSpike);

        }
    }
}


// Checks for collision with constant spikes (on the top and bottom of the map)
void GameLogic::CheckConstCollision() {
    if(bird.getState() != CollidedSpike){
        for (Spike constSpike : constSpikes) {
            // Determine the angle based on the y position of the spike
            int spikeAngle = (constSpike.getY() == 80) ? 180 : 0;
            CheckCollision(spikeAngle, constSpike);
        }
    }
}


// Checks for collision of the power-up with the spikes
bool GameLogic::CheckCollisionPowerUp(const int spikeAngle, Spike spike){

    std::vector<Vector2> spikeVertices = spike.GenerateVertices(spikeAngle);
    size_t spikeVerticesSize = spikeVertices.size();
    std::vector<std::pair<Vector2, Vector2>> laser_param = laser_parameters();

    Vector2 birdSegmentStart = laser_param[0].first;
    Vector2 birdSegmentEnd = laser_param[0].second;

    for (size_t i = 0; i < spikeVerticesSize - 1; ++i) {
        const Vector2& spikeSegmentStart = spikeVertices[i];
        const Vector2& spikeSegmentEnd = spikeVertices[i + 1];

            if (CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)) {
                bird.parameters.SetStatePowerUp(DestroySpikes);
                // std::cout << "Power Up" << std::endl;
                return true;
            }
        }
        return false;
    }



// Destroys spikes after collsion with power-up
void GameLogic::DestroySpike() {
        int spikeAngle = (bird.getState() == BirdState::BouncedRight) ? 90 : 270;
        for (auto& spike : activeSpikes) {
        activeSpikes.erase(
        std::remove_if(activeSpikes.begin(), activeSpikes.end(),
            [](const Spike& spike) {
                float x = spike.getX();
                return (x <= 38 || x >= 863);
            }
        ),
        activeSpikes.end()
    );
            // std::cout<<spike.getX()<<std::endl;
            // bird.parameters.SetStatePowerUp(DestroySpikes);
            if (CheckCollisionPowerUp(spikeAngle, spike))
            {
                float current_x = spike.getX();
                if(current_x < 865 && current_x > 35)
                {
                    if(bird.getState() == BouncedLeft)
                        {
                            spike.setX(current_x+0.5);
                        }
                    else
                        {
                            spike.setX(current_x-0.5);
                        }
                }
            }
        }
    }

// Checks if the power-up is used
std::vector<std::pair<Vector2, Vector2>> GameLogic::CheckIfPowerUp()
{   
    if(bird.getState() != CollidedSpike && IsKeyDown(KEY_ENTER) && bird.parameters.GetStatePowerUp() == PowerUpReady){
        DestroySpike();
<<<<<<< HEAD
        if(IsKeyPressed(KEY_ENTER)){
            //fxWav = LoadSound("../sounds/siuuu.wav");
            PlaySound(soundManager.getPowerUpSound());}
=======
        bird.setOpenBeak(true);
>>>>>>> a44fa5054de1df97a224503a98e2de4e958de8ce
        // bird.parameters.SetStatePowerUp(DestroySpikes);
        std::vector<std::pair<Vector2, Vector2>> laser_param = laser_parameters();
        return laser_param;
    }
    bird.setOpenBeak(false);
    Vector2 x = {0, 0};
    Vector2 y = {0, 0};
    std::vector<std::pair<Vector2, Vector2>> no_line_params;
    no_line_params.push_back(std::make_pair(x, y));
    return no_line_params;
}

// Returns the parameters for the laser
 std::vector<std::pair<Vector2, Vector2>> GameLogic::laser_parameters(){
    std::vector<std::pair<Vector2, Vector2>> laser_params;

    Vector2 params = bird.get_bird_coordinates();
    Vector2 birdPositionPoint = params;
        Vector2 EndLine;
        if(bird.getState() == BouncedLeft)
        {
        EndLine = {900,params.y};
        }
        else
        {
        EndLine = {0,params.y};
        }
        laser_params.push_back(std::make_pair(birdPositionPoint, EndLine));

    return  laser_params;
 }

// Checks for collision between bird and spike
void GameLogic::CheckCollision(const int spikeAngle, Spike spike){
    std::vector<Vector2> spikeVertices = spike.GenerateVertices(spikeAngle);
    size_t spikeVerticesSize = spikeVertices.size();

    for (size_t i = 0; i < spikeVerticesSize - 1; ++i) {
        const Vector2& spikeSegmentStart = spikeVertices[i];
        const Vector2& spikeSegmentEnd = spikeVertices[i + 1];

        const std::vector<Vector2>& birdVertices = bird.parameters.getBirdVertices();
        size_t birdVerticesSize = birdVertices.size();

        for (size_t j = 0; j < birdVerticesSize - 1; ++j) {
            const Vector2& birdSegmentStart = birdVertices[j];
            const Vector2& birdSegmentEnd = birdVertices[j + 1];

            if (CheckCollisionLines(spikeSegmentStart, spikeSegmentEnd, birdSegmentStart, birdSegmentEnd, NULL)) {
                std::cout << "Collision detected" << std::endl;
                bird.parameters.SetState(CollidedSpike);
            }
        }
    }
}

// Function for using power-up
void GameLogic::usePowerUp(){
    int len_spikes = activeSpikes.size();
    int number = bird.parameters.getPowerUpCounter();
    while(number == 10 && activeSpikes.size() < len_spikes){
        CheckIfPowerUp();
    }
}

// Function to enabe power-up after the bar has been filled
void GameLogic::powerUpMenagement(){
    if(bird.parameters.GetStatePowerUp() == Nothing && bird.parameters.getPowerUpCounter() == 10){
        bird.parameters.SetStatePowerUp(PowerUpReady);
        std::cout << "POWER-Ready\n";
    }
    // else if(bird.parameters.GetStatePowerUp() == PowerUpReady){

    // }
}