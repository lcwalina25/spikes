#include "../include/Map.h"
#include <random>

Map::Map(int width, int height): screenWidth(width), screenHeight(height) {}

void Map::Update(){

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
    spike.setX(820);
    for (int i = 0; i < 10; i++) {
        int k = (rand() % 10) +1;
        float newY = initialY + k * 80;
        spike.setY(newY);
        spike.DrawRotated(270);
    } 
    spike.setX(initialX);
    spike.setY(initialY);


}
