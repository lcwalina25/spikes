#include "../include/Map.h"
#include <random>
#include <string>
#include <iostream>

Map::Map(int width, int height, Bird& bird):bird(bird), screenWidth(width), screenHeight(height), GameLogic(bird){}

void Map::Update(){

}
void Map::Draw() {
    ClearBackground(DARKGRAY);
    int tileWidth = screenWidth / 10;
    int tileHeight = screenHeight / 10;
    int borderThickness = 40;

    DrawRectangle(borderThickness, borderThickness, screenWidth - 2 * borderThickness, screenHeight - 2 * borderThickness, LIGHTGRAY);

    GenerateConstSpikes();

    for(Spike constSpike : constSpikes){
        if(constSpike.getY() == 80){
            constSpike.DrawRotated(180);
        }
        else if(constSpike.getY() == 820){
            constSpike.DrawRotated(0);
        }
    }

    BirdState bstate = bird.getState();

    GenerateActiveSpikes();

    for(Spike activeSpike: activeSpikes){
        if(bstate == BouncedLeft){
            activeSpike.DrawRotated(270);
            // std::cout <<spik.getX()<< " -L- " << spik.getY() << std::endl;
        }
        else if(bstate == BouncedRight){
            activeSpike.DrawRotated(90);
            // std::cout <<spik.getX()<< " -R- " << spik.getY() << std::endl;
        }
    }

    DrawCircle(450, 450, 150, GRAY);
    int number = bird.getBounceCounter(); 

    DrawCenteredText(number, 450, 465, LIGHTGRAY);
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
