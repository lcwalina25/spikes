#include "../include/Game.h"
#include <raylib.h>
#include <assert.h>
#include <iostream>

Game::Game(int width, int height, std::string title)
{
	assert(!GetWindowHandle());	//If assertion triggers : Window is already opened
	InitWindow(width, height, title.c_str());
    SetTargetFPS(120);
}

Game::~Game() noexcept
{
	assert(GetWindowHandle()); //If assertion triggers : Window is already closed
	CloseWindow();
}

bool Game::GameShouldClose() const
{
	return WindowShouldClose();
}

void Game::Tick(Bird bird)
{
	BeginDrawing();
	Update();
	Draw(bird);
	EndDrawing();
}

void Game::Update()
{
}

void Game::Draw(Bird bird)
{
	Vector2 coordinates = bird.movement_parameters.get_bird_coordinates();
	bird.update_circles();
	std::vector<Circle> circles = bird.get_circles();

	Vector2 center;
	float radius;
	std::cout<<circles[0];

	center = circles[0].center;
	radius = circles[0].radius;
	
    DrawRectangle(coordinates.x, coordinates.y, 100, 100, WHITE); 
	DrawCircleV(center, radius,WHITE);                                       
    ClearBackground(BLACK);
}
