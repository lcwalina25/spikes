#include <raylib.h>
#include "../include/Bird.h"
#include <iostream>


void Bird::update_circles()
{
    how_many -= 1;

    if(nowe > 0)
        {
            nowe --;
        }
    else
        {
            if (!animated_circles.empty() && how_many ==0 ) { animated_circles.erase(animated_circles.begin()); }
    }

    if(how_many == 0){

        how_many = 25;

        Vector2 center = get_bird_coordinates();
        if(parameters.currentState != CollidedSpike){
            animated_circles.push_back(Circle(center, parameters.size/2, GREEN));
        }
    }


    for (auto& circle : animated_circles){circle.update_parameters();}
}

Bird::Bird(float  x, float y, float mas, int vel_x, float vel_y, float size)
    :parameters(x, y, mas, vel_x, vel_y, size), initialX(x), initialY(y), initialVel_X(vel_x)
    {

        Vector2 center = {x, y};

        animated_circles.push_back(Circle(center, size/2, GREEN));
    }

std::vector<Circle>& Bird::get_circles()
{
    return animated_circles;
}


void Bird::draw_trail_animation()
{
    std::vector<Circle> circles = get_circles();
    Vector2 center;
    float radius;
    for (auto& circle : circles)
    {
        center = circle.get_center();
        radius = circle.get_radius();
        DrawCircleV(center, radius, WHITE);
    }
}


void Bird::setBirdColor(std::vector<int> newColor)
{
    color = newColor;
}

std::vector<int> Bird::getWingColor() const
{
    std::vector<int> darkerColor;
    for(auto& c : color)
    {
        int newColor = c - 100; 
        if(newColor < 0)
        {
            newColor = 0;
        }
        darkerColor.push_back(newColor);
    }
    return darkerColor;
}


void Bird::draw_bird()
{   float size = parameters.size;
    Vector2 coordinates = get_bird_coordinates();
    std::vector<int> wingColorvec = getWingColor();
    draw_trail_animation();
    Color colorB = Color{color[0], color[1], color[2], color[3]};
    Rectangle body = {coordinates.x - (parameters.size / 2), coordinates.y - (size / 2), size, size};
    Color birdColor = (parameters.currentState != CollidedSpike) ? colorB : DARKGRAY;
    Color wingColor = Color{wingColorvec[0], wingColorvec[1], wingColorvec[2], wingColorvec[3]};
    DrawRectangleRounded(body, 0.25, 50, birdColor);

    float eyeX;
    float eyeY = coordinates.y - (size / 4);
    Vector2 beakTip1;
    Vector2 beakBase11;
    Vector2 beakBase21;
    Vector2 beakTip2;
    Vector2 beakBase12;
    Vector2 beakBase22;

    Vector2 WingTip;
    Vector2 wingBase1;
    Vector2 wingBase2;

    Vector2 tailTip;
    Vector2 tailbase1;
    Vector2 tailbase2;

    if (parameters.currentState != BouncedRight)
    {
        float size = parameters.size;
        eyeX = coordinates.x + (size / 4);
        if(parameters.getVel_Y() > 0 || parameters.currentStatePowerUp == DestroySpikes){
            beakTip1 = {coordinates.x + (3 * size / 4), coordinates.y - (size / 4)};
            beakBase11 = {coordinates.x + size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x + size / 2, coordinates.y};
            DrawTriangle(beakTip1, beakBase11, beakBase21, ORANGE);
            beakTip2 = {coordinates.x + (3 * size / 4), coordinates.y + (size / 4)};
            beakBase12 = {coordinates.x + size / 2, coordinates.y};
            beakBase22 = {coordinates.x + size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakTip2, beakBase12, beakBase22, {204, 102, 0, 255});
            WingTip = {coordinates.x - (2*size/5), coordinates.y - (3*size/10)};
            wingBase1 =  {coordinates.x, coordinates.y};
            wingBase2 =  {coordinates.x - (2*size/5), coordinates.y};
            DrawTriangle(WingTip, wingBase2, wingBase1, wingColor);


        }
        else{
            beakTip1 = {coordinates.x + (3 * size / 4), coordinates.y};
            beakBase11 = {coordinates.x + size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x + size / 2, coordinates.y};
            DrawTriangle(beakTip1, beakBase11, beakBase21, ORANGE);
            beakTip2 = {coordinates.x + (3 * size / 4), coordinates.y};
            beakBase12 = {coordinates.x + size / 2, coordinates.y};
            beakBase22 = {coordinates.x + size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakTip2, beakBase12, beakBase22, {204, 102, 0, 255});
            WingTip = {coordinates.x - (2*size/5), coordinates.y + (3*size/10)};
            wingBase1 =  {coordinates.x, coordinates.y};
            wingBase2 =  {coordinates.x - (2*size/5), coordinates.y};
            DrawTriangle(wingBase1, wingBase2, WingTip, wingColor);

        }
        tailTip = {coordinates.x - (3 * size / 4), coordinates.y - (size / 4)};
        tailbase1 = {coordinates.x - size / 2, coordinates.y - (size / 4)};
        tailbase2 = {coordinates.x - size / 2, coordinates.y};
        DrawTriangle(tailbase2, tailbase1, tailTip, colorB);

    }
    else
    {
        eyeX = coordinates.x - (size / 4);
        if(parameters.getVel_Y() > 0 || parameters.currentStatePowerUp == DestroySpikes){
            beakTip1 = {coordinates.x - (3 * size / 4), coordinates.y - (size / 4)};
            beakBase11 = {coordinates.x - size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x - size / 2, coordinates.y};
            DrawTriangle(beakBase21, beakBase11, beakTip1, ORANGE);
            beakTip2 = {coordinates.x - (3 * size / 4), coordinates.y + (size / 4)};
            beakBase12 = {coordinates.x - size / 2, coordinates.y};
            beakBase22 = {coordinates.x - size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakBase22, beakBase12, beakTip2, {204, 102, 0, 255});
            WingTip = {coordinates.x + (2*size/5), coordinates.y - (3*size/10)};
            wingBase1 =  {coordinates.x, coordinates.y};
            wingBase2 =  {coordinates.x + (2*size/5), coordinates.y};
            DrawTriangle(wingBase1, wingBase2, WingTip, wingColor);

        }
        else{
            beakTip1 = {coordinates.x - (3 * size / 4), coordinates.y};
            beakBase11 = {coordinates.x - size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x - size / 2, coordinates.y};
            DrawTriangle(beakBase21, beakBase11, beakTip1, ORANGE);
            beakTip2 = {coordinates.x - (3 * size / 4), coordinates.y};
            beakBase12 = {coordinates.x - size / 2, coordinates.y};
            beakBase22 = {coordinates.x - size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakBase22, beakBase12, beakTip2, {204, 102, 0, 255});
            WingTip = {coordinates.x + (2*size/5), coordinates.y + (3*size/10)};
            wingBase1 =  {coordinates.x, coordinates.y};
            wingBase2 =  {coordinates.x + (2*size/5), coordinates.y};
            DrawTriangle(WingTip, wingBase2, wingBase1, wingColor);
        }

        tailTip = {coordinates.x + (3 * size / 4), coordinates.y - (size / 4)};
        tailbase1 = {coordinates.x + size / 2, coordinates.y - (size / 4)};
        tailbase2 = {coordinates.x + size / 2, coordinates.y};
        DrawTriangle(tailTip, tailbase1, tailbase2, colorB);
    }



    Vector2 eyeCenter = {eyeX, eyeY};
    float eyeRadius = size / 10;
    DrawCircleV(eyeCenter, eyeRadius, RAYWHITE);
    DrawCircleV(eyeCenter, eyeRadius / 2, BLACK);

}

void Bird::update(const float deltaTime){
    new_position(deltaTime);
    update_circles();
    draw_bird();
}

void Bird::Reset() {
    parameters.setX(initialX);
    parameters.setY(initialY);
    parameters.setVel_X(initialVel_X);
    parameters.setVel_Y(initialVel_Y);
    parameters.currentState = Start;
    how_many = initialHow_many;
    nowe = initialNowe;
    animated_circles.clear();
    parameters.setBounceCounter(0);
    parameters.setPowerUpCounter(0);
    parameters.SetStatePowerUp(Nothing);
    InitialTimeCounter = 1000;
}

void Bird::new_position(float delta)
{
    parameters.new_position(delta);
}

BirdState Bird::getState()const
{
    return parameters.getState();
}

Vector2 Bird::get_bird_coordinates()
{
    return parameters.get_bird_coordinates();
}

Bird& Bird::operator=(const Bird& other) {
    // Check for self-assignment
    if (this == &other) {
        return *this;
    }

    // Copy parameters
    // parameters = other.parameters;
    initialX = other.initialX;
    initialY = other.initialY;
    initialVel_X = other.initialVel_X;
    initialVel_Y = other.initialVel_Y;
    initialHow_many = other.initialHow_many;
    initialNowe = other.initialNowe;
    how_many = other.how_many;
    nowe = other.nowe;
    animated_circles = other.animated_circles;

    return *this;
}

void Bird::PowerUpTimeCounter(){
    if(parameters.GetStatePowerUp() == DestroySpikes){
        TimeCounter --;

        }
    if(TimeCounter == 0){
        parameters.SetStatePowerUp(Nothing);
    }
}

void Bird::setInitialTimeCounter(const int& newTime){
    InitialTimeCounter = newTime;
}

int Bird::getInitialTimeCounter()const{
    return InitialTimeCounter;
}

int Bird::getTimeCounter()const{
    return TimeCounter;
}