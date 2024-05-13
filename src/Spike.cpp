#include "../include/Spikes.h"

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
    
}