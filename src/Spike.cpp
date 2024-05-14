#include "../include/Spikes.h"
#include <cmath>

Spike::Spike(): x(90), y(820){}
Spike::Spike(float x, float y): x(x), y(y){}

void Spike::Draw(){
    float size = 40;

    Vector2 vertex1 = { x, y - 5};
    Vector2 vertex2 = { x - size, y + size};
    Vector2 vertex3 = { x + size, y + size};

    DrawTriangle(vertex1, vertex2, vertex3, BLACK);
}

float Spike::getX()const{
    return x;
}

float Spike::getY()const{
    return y;
}

void Spike::setX(const float& newX){
    x = newX;
}

void Spike::setY(const float& newY){
    y = newY;
}

Vector2 Spike::Rotatepoint(Vector2 v1, Vector2 v2, float angle){
    float s = sin(angle * DEG2RAD);
    float c = cos(angle * DEG2RAD);

    v1.x -= v2.x;
    v1.y -= v2.y;

    float newX = v1.x * c - v1.y * s;
    float newY = v1.x * s + v1.y * c;

    v1.x = newX + v2.x;
    v1.y = newY + v2.y;

    return v1; 
}

void Spike::DrawRotated(const float& angle){
    float size = 40;

    Vector2 v0 = {x ,y};
    Vector2 vertex1 = Rotatepoint({ x, y - 5}, v0, angle);
    Vector2 vertex2 = Rotatepoint({ x - size, y + size}, v0, angle);
    Vector2 vertex3 = Rotatepoint({ x + size, y + size}, v0, angle);

    DrawTriangle(vertex1, vertex2, vertex3, BLACK);


}