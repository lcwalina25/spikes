#include "../include/Map.h"
#include <random>
#include <string>
#include <iostream>

Map::Map(int width, int height, Bird& bird):bird(bird), screenWidth(width), screenHeight(height), GameLogic(){}

void Map::Update(){
    // BirdState bstate = bird.getState();
    // GenerateSpikes(bird);

    // for(Spike spik: spikes){
    //     if(bstate = BouncedLeft){
    //         spik.DrawRotated(270);
    //     }
    //     else if(bstate = BouncedRight){
    //         spik.DrawRotated(90);
    //     }
    // }
    // std::cout << spikes.size()<< std::endl;

}
void Map::Draw() {
    ClearBackground(DARKGRAY);
    int tileWidth = screenWidth / 10;
    int tileHeight = screenHeight / 10;
    int borderThickness = 40;

    DrawRectangle(borderThickness, borderThickness, screenWidth - 2 * borderThickness, screenHeight - 2 * borderThickness, LIGHTGRAY);

    float initialX = spike.getX();  
    float initialY = spike.getY();
    for (int i = 0; i < 10; i++) {
        float newX = initialX + i * 80;
        spike.setX(newX);
        spike.DrawRotated(0);
    }
    spike.setY(80);
    for (int i = 0; i < 10; i++) {
        float newX = initialX + i * 80;
        spike.setX(newX);
        spike.DrawRotated(180);
    }
    
    

    BirdState bstate = bird.getState();

    GenerateSpikes(bird);


    for(Spike spik: spikes){
        if(bstate = BouncedLeft){
            spik.DrawRotated(270);
            std::cout <<spik.getX()<< " -L- " << spik.getY() << std::endl;
        }
        else if(bstate = BouncedRight){
            spik.DrawRotated(90);
            std::cout <<spik.getX()<< " -R- " << spik.getY() << std::endl;
        }
        // spik.DrawRotated(90);
        // std::cout <<spik.getX()<< " -L- " << spik.getY() << std::endl;
    }
    spike.setX(initialX);
    spike.setY(initialY);
    std::cout << "koniec\n";

    DrawCircle(450, 450, 150, GRAY);
    int number = bird.getBounceCounter(); 

    DrawCenteredText(number, 450, 465, LIGHTGRAY); // font size = 250, jesli >= 100 to fontSize = 180 
}

void Map::DrawCenteredText(int number, int centerX, int centerY, Color color) {
    std::string strNumber = std::to_string(number);
    const char* text = strNumber.c_str();
    int fontSize;
    if(number < 10){
        fontSize = 250;
    }
    else if(number >= 10 and number <= 99){
        fontSize = 210;
    }
    else{
        fontSize = 180;
    }
    int textWidth = MeasureText(text, fontSize);
    int textHeight = fontSize;  

    int x = centerX - textWidth / 2;
    int y = centerY - textHeight / 2;

    DrawText(text, x, y, fontSize, color);
}
