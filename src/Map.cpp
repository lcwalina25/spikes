#include "../include/Map.h"

Map::Map(int width, int height): screenWidth(width), screenHeight(height) {}

void Map::Update(){

}
void Map::Draw() {
    ClearBackground(DARKGRAY);
    int tileWidth = screenWidth / 10; 
    int tileHeight = screenHeight / 10;
    int borderThickness = 40; 

    DrawRectangle(borderThickness, borderThickness, screenWidth - 2 * borderThickness, screenHeight - 2 * borderThickness, LIGHTGRAY);
    for (int i = 1; i <= 4; i++) {
    spike.Draw();
    float newX = spike.getX()+70;
    spike.setX(newX);
    }


}
