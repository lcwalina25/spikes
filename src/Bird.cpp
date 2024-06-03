#include <raylib.h>
#include "../include/Bird.h"
#include <iostream>

// Updates the animated circles that trail the bird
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

// Constructor for the bird object
Bird::Bird(float  x, float y, float mas, int vel_x, float vel_y, float size)
    :parameters(x, y, mas, vel_x, vel_y, size), initialX(x), initialY(y), initialVel_X(vel_x)
    {

        Vector2 center = {x, y};

        animated_circles.push_back(Circle(center, size/2, GREEN));
    }


// Returns the animated circles that trail the bird
std::vector<Circle>& Bird::get_circles()
{
    return animated_circles;
}

// Draws the trail animation of the bird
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

// Sets the color of the bird
void Bird::setBirdColor(std::vector<unsigned char> newColor)
{
    color = newColor;
}

// Returns the color of the bird wing (slightly darker than bird color)
std::vector<unsigned char> Bird::getWingColor() const
{
    std::vector<unsigned char> darkerColor;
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

// Returns the transparency value of the bird
unsigned char Bird::getTransparency()const
{
    return transparency;
}

// Draws the bird on the board
void Bird::draw_bird()
{   float size = parameters.size;
    Vector2 coordinates = get_bird_coordinates();
    std::vector<unsigned char> wingColorvec = getWingColor();
    draw_trail_animation();
    Color colorB = Color{color[0], color[1], color[2], transparency};
    Rectangle body = {coordinates.x - (parameters.size / 2), coordinates.y - (size / 2), size, size};
    Color wingColor = Color{wingColorvec[0], wingColorvec[1], wingColorvec[2], transparency};


    eyeY = coordinates.y - (size / 4);
    // Code responsible for the bird slowly dafing away after collision with spike
    if (parameters.currentState == CollidedSpike)
    {
        if(transparency > 0)
        {
            transparency -= 0.000000000001;
        }
        else if(transparency < 0)
        {
            transparency = 0;
        }
        wingColor = {0, 0, 0, transparency};
        colorB = {65, 64, 64, transparency};

    }
    //Code responsible for drawing the beak and the wings in different ways according to the birds vertical speed

    DrawRectangleRounded(body, 0.25, 50, colorB);
    if (parameters.currentState != BouncedRight)
    {
        float size = parameters.size;
        eyeX = coordinates.x + (size / 4);
        if(parameters.getVel_Y() > 0 || openBeak){
            beakTip1 = {coordinates.x + (3 * size / 4), coordinates.y - (size / 4)};
            beakBase11 = {coordinates.x + size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x + size / 2, coordinates.y};
            DrawTriangle(beakTip1, beakBase11, beakBase21, {255, 161, 0, transparency});
            beakTip2 = {coordinates.x + (3 * size / 4), coordinates.y + (size / 4)};
            beakBase12 = {coordinates.x + size / 2, coordinates.y};
            beakBase22 = {coordinates.x + size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakTip2, beakBase12, beakBase22, {204, 102, 0, transparency});
            WingTip = {coordinates.x - (2*size/5), coordinates.y - (3*size/10)};
            wingBase1 =  {coordinates.x, coordinates.y};
            wingBase2 =  {coordinates.x - (2*size/5), coordinates.y};
            DrawTriangle(WingTip, wingBase2, wingBase1, wingColor);


        }
        else{
            beakTip1 = {coordinates.x + (3 * size / 4), coordinates.y};
            beakBase11 = {coordinates.x + size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x + size / 2, coordinates.y};
            DrawTriangle(beakTip1, beakBase11, beakBase21, {255, 161, 0, transparency});
            beakTip2 = {coordinates.x + (3 * size / 4), coordinates.y};
            beakBase12 = {coordinates.x + size / 2, coordinates.y};
            beakBase22 = {coordinates.x + size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakTip2, beakBase12, beakBase22, {204, 102, 0, transparency});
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
        if(parameters.getVel_Y() > 0 || openBeak){
            beakTip1 = {coordinates.x - (3 * size / 4), coordinates.y - (size / 4)};
            beakBase11 = {coordinates.x - size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x - size / 2, coordinates.y};
            DrawTriangle(beakBase21, beakBase11, beakTip1, {255, 161, 0, transparency});
            beakTip2 = {coordinates.x - (3 * size / 4), coordinates.y + (size / 4)};
            beakBase12 = {coordinates.x - size / 2, coordinates.y};
            beakBase22 = {coordinates.x - size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakBase22, beakBase12, beakTip2, {204, 102, 0, transparency});
            WingTip = {coordinates.x + (2*size/5), coordinates.y - (3*size/10)};
            wingBase1 =  {coordinates.x, coordinates.y};
            wingBase2 =  {coordinates.x + (2*size/5), coordinates.y};
            DrawTriangle(wingBase1, wingBase2, WingTip, wingColor);

        }
        else{
            beakTip1 = {coordinates.x - (3 * size / 4), coordinates.y};
            beakBase11 = {coordinates.x - size / 2, coordinates.y - (size / 4)};
            beakBase21 = {coordinates.x - size / 2, coordinates.y};
            DrawTriangle(beakBase21, beakBase11, beakTip1, {255, 161, 0, transparency});
            beakTip2 = {coordinates.x - (3 * size / 4), coordinates.y};
            beakBase12 = {coordinates.x - size / 2, coordinates.y};
            beakBase22 = {coordinates.x - size / 2, coordinates.y + (size / 4)};
            DrawTriangle(beakBase22, beakBase12, beakTip2, {204, 102, 0, transparency});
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


    // Draws the eye of the bird
    Vector2 eyeCenter = {eyeX, eyeY};
    float eyeRadius = size / 10;
    DrawCircleV(eyeCenter, eyeRadius, {255, 255, 255, transparency});
    DrawCircleV(eyeCenter, eyeRadius / 2, {0, 0, 0, transparency});

}


// Updates the bird object
void Bird::update(const float deltaTime){
    new_position(deltaTime);
    update_circles();
    draw_bird();
}

// Resets the bird object to an initial state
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
    parameters.setTimeCounter(InitialTimeCounter);
    parameters.setInitialTimeCounter(InitialTimeCounter);
    transparency = 255;
}

// Updates the position of the bird
void Bird::new_position(float delta)
{
    parameters.new_position(delta);
}


// Returns the state of the bird
BirdState Bird::getState()const
{
    return parameters.getState();
}


// Returns the coordinates of the bird
Vector2 Bird::get_bird_coordinates()
{
    return parameters.get_bird_coordinates();
}


// Overloading operator == for the bird object
Bird& Bird::operator=(const Bird& other) {
    if (this == &other) {
        return *this;
    }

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


// Sets the beak of the bird to be open or closed
void Bird::setOpenBeak(const bool& newState){
    openBeak = newState;
}