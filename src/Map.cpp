#include "../include/Map.h"
#include <random>
#include <string>
#include <iostream>

Map::Map(Bird& bird):bird(bird), GameLogic(bird){}

void Map::Update(){

}
void Map::Draw() {
    ClearBackground(DARKGRAY);
    // int tileWidth = gameWindow.getWidth() / 10;
    // int tileHeight = gameWindow.getHeight() / 10;


    DrawRectangle(gameWindow.getBorderThickness(), gameWindow.getBorderThickness(), gameWindow.getWidth() - 2 * gameWindow.getBorderThickness(), gameWindow.getHeight() - 2 * gameWindow.getBorderThickness(), LIGHTGRAY);

    GenerateConstSpikes();
    // power up
    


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

    for(Spike& activeSpike: activeSpikes){
        if(bstate == BouncedLeft){
            activeSpike.DrawRotated(270);
        }
        else if(bstate == BouncedRight){
            activeSpike.DrawRotated(90);
        }
    }

    DrawCircle(450, 450, 150, GRAY);
    int number = bird.parameters.getBounceCounter();

    DrawCenteredText(number, 450, 465, LIGHTGRAY);
    PowerUpAnimation();
    DrawPowerupBar();
}

void Map::DrawCenteredText(int number, int centerX, int centerY, Color color) {
    std::string strNumber = std::to_string(number);
    const char* text = strNumber.c_str();
    int fontSize;
    if(number < 10){
        fontSize = 250;
    }
    else if(number >= 10 && number <= 99){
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

void Map::DrawPowerupBar() {
    int number = bird.parameters.getPowerUpCounter();
    const Color DARKYELLOW = { 204, 204, 0, 255 };
    Color barColor;
    if (number < 7) {
        barColor = GREEN;
    } else if (number < 14) {
        barColor = DARKYELLOW; 
    } else {
        barColor = RED;
    }

    Vector2 position = { GetScreenWidth() - 220, 20 };
    float barWidth = 200.0f;
    float barHeight = 20.0f;
    float filledWidth = (number / 20.0f) * barWidth;

    DrawRectangle(position.x, position.y, barWidth, barHeight, LIGHTGRAY);

    DrawRectangle(position.x, position.y, filledWidth, barHeight, barColor);

    if (number >= 20) {
        bird.parameters.setPowerUpCounter(0); 
    }
}

void Map::PowerUpAnimation()
{
    std::vector<std::pair<Vector2, Vector2>> line_params;
    line_params = CheckIfPowerUp();
    Vector2 param_first_point = {line_params[0].first.x, line_params[0].first.y};
    Vector2 param_second_point = {line_params[0].second.x, line_params[0].second.y};

    DrawLineEx(param_first_point, param_second_point, 10.0f, BLACK);      
}


Bird Map::getBird() const{
    return bird;
}

void Map::Reset() {
    // Logic to reset the map state
    activeSpikes.clear();
    constSpikes.clear();
//     Initialize(); // Re-initialize the map to its starting state
}
void Map::update(){
    CheckActiveCollision();
	CheckConstCollision();
    Draw();
}

// void Map::setBird(const Bird& newBird){
//     bird = newBird;
// }