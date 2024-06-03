#include "../include/Spike.h"
#include <cmath>
#include <vector>
#include <iostream>

// Default constructor for Spike class
Spike::Spike(): x(90), y(820), size(40){color = DARKGRAY;}

// Constructor with parameters
Spike::Spike(float x, float y, float size): x(x), y(y), size(size){ color = DARKGRAY;}

// Getter for x coordinate
float Spike::getX()const{
    return x;
}

// Getter for y coordinate
float Spike::getY()const{
    return y;
}

// Setter for x coordinate
void Spike::setX(const float& newX){
    x = newX;
}

// Setter for y coordinate
void Spike::setY(const float& newY){
    y = newY;
}

// Getter for size
float Spike::getSize()const{
    return size;
}

// Function to rotate a point around another point used for rotating spikes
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

// Function to generate the vertices of a spike
std::vector<Vector2> Spike::GenerateVertices(const float& angle){
    Vector2 v0 = {x ,y};
    Vector2 vertex1 = Rotatepoint({ x, y - 5}, v0, angle);
    Vector2 vertex2 = Rotatepoint({ x - size, y + size}, v0, angle);
    Vector2 vertex3 = Rotatepoint({ x + size, y + size}, v0, angle);

    std::vector<Vector2> spikeVertices;
    spikeVertices.push_back(vertex1);
    spikeVertices.push_back(vertex2);
    spikeVertices.push_back(vertex3);

    return spikeVertices;
}

// Function to draw a rotated spike
void Spike::DrawRotated(const float& angle){
    std::vector<Vector2> vertices = GenerateVertices(angle);
    DrawTriangle(vertices[0], vertices[1], vertices[2], color);
}

// Function to get the vectors of a spike's sides
std::vector<Vector2> Spike::getSpikeVectors(const float& spikeAngle) {
    std::vector<Vector2> spikeVertices = GenerateVertices(spikeAngle);
    std::vector<Vector2> triangleSides;

    Vector2 vec1 = {spikeVertices[0].x - spikeVertices[1].x, spikeVertices[0].y - spikeVertices[1].y};
    Vector2 vec2 = {spikeVertices[0].x - spikeVertices[2].x, spikeVertices[0].y - spikeVertices[2].y};
    Vector2 vec3 = {spikeVertices[1].x - spikeVertices[2].x, spikeVertices[1].y - spikeVertices[2].y};

    triangleSides.push_back(vec1);
    triangleSides.push_back(vec2);
    triangleSides.push_back(vec3);

    return triangleSides;
}

// Setter for color
void Spike::setColor(Color new_color) {
    std::cout<<"maciej";
    color = new_color;
}

// Getter for color
Color Spike::getColor() const{
    return color;
}
