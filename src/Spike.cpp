#include "../include/Spikes.h"

Spike::Spike(): x(60), y(840){}
Spike::Spike(float x, float y): x(x), y(y){}

void Spike::Draw(){
    float size = 35; 

    Vector2 vertex1 = { x, y - size/3 }; 
    Vector2 vertex2 = { x - size, y + size }; 
    Vector2 vertex3 = { x + size, y + size };  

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
