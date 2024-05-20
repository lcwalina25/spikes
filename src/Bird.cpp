#include <raylib.h>
#include "../include/Bird.h"
#include <iostream>


void Bird::update_circles()
{
    how_many -= 1;

    if(nowe > 0)
        {
            nowe -= 1;
        }
    else
        {
            if (!animated_circles.empty() && how_many ==0 ) { animated_circles.erase(animated_circles.begin()); }
    }

    if(how_many == 0){

        how_many = 10;

        Vector2 center = get_bird_coordinates();
        if(currentState != CollidedSpike){
            animated_circles.push_back(Circle(center, size/2, GREEN));
        }
    }


    for (auto& circle : animated_circles){circle.update_parameters();}
}

Bird::Bird(float  x, float y, float mas, int vel_x, float vel_y, int screen_height, int screen_width, float size)
    :ParamBird(x, y, mas, vel_x, vel_y, screen_height, screen_width, size), initialX(x), initialY(y), initialVel_X(vel_x)
    {
        Vector2 center = {x, y};

        animated_circles.push_back(Circle(center, size/2, GREEN));
    }

std::vector<Circle>& Bird::get_circles()
{
    return animated_circles;
}

void Bird::draw_bird()
{
    Vector2 coordinates = get_bird_coordinates();
	std::vector<Circle> circles = get_circles();

	Vector2 center;
	float radius;

	for (auto& circle : circles)
    {
    center = circle.get_center();
    radius = circle.get_radius();
    DrawCircleV(center, radius, WHITE);
    }

    Rectangle body = {coordinates.x - (size/2), coordinates.y - (size/2), size, size};
    Color birdColor = (currentState != CollidedSpike) ? RED : DARKGRAY;
    DrawRectangleRounded(body, 0.25, 50, birdColor);
}

// void Bird::update() {
//     if(vel_x < 0){
//         currentState = BirdState::BouncedLeft;
//         std::cout << "Bounced Left wall\n";
//         genspikes = true;
//     }
//     else{
//         currentState = BirdState::BouncedRight;
//         std::cout << "Bounced Left wall\n";
//         genspikes = true;
//     }
// }

void Bird::Reset() {
    x = initialX;
    y = initialY;
    vel_x = initialVel_X;
    vel_y = initialVel_Y;
    currentState = Start;
    how_many = initialHow_many;
    nowe = initialNowe;
    animated_circles.clear();
    bounceCounter = 0;
}
