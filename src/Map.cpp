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
    spike.setY(90);
    int k;
    float initialY2 = spike.getY();
    for (int i = 0; i < 10; i++) {
        k = (rand() % 10);
        float newY = initialY2 + k * 80;
        spike.setY(newY);
        spike.DrawRotated(270);
    } 
    int z;
    spike.setX(80);
    for (int i = 0; i < 10; i++) {
        z = (rand() % 10);
        float newY = initialY2 + z * 80;
        spike.setY(newY);
        spike.DrawRotated(90);
    } 
    spike.setX(initialX);
    spike.setY(initialY);

    DrawCircle(450, 450, 150, GRAY);
    DrawCenteredText("1", 450, 465, 250, LIGHTGRAY); // font size = 250, jesli >= 100 to fontSize = 180 
}

void Map::DrawCenteredText(const char* text, int centerX, int centerY, int fontSize, Color color) {
    int textWidth = MeasureText(text, fontSize);
    int textHeight = fontSize;  

    int x = centerX - textWidth / 2;
    int y = centerY - textHeight / 2;

    DrawText(text, x, y, fontSize, color);
}
