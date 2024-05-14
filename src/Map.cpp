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

    float initialX = spike.getX();  
    for (int i = 0; i < 10; i++) {
        spike.Draw();
        float newX = initialX + i * 80;
        spike.setX(newX);
        spike.Draw();
    }
    spike.setX(initialX);
    // spike.setY(80);
    // for (int i = 0; i < 10; i++) {
        // spike.DrawRotated(180);
        // float newX = initialX + i * 80;
        // spike.setX(newX);
        // spike.DrawRotated(180);
    // }

}
