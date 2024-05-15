#include "../include/Game.h"
#include "../include/Map.h"
#include <raylib.h>
#include <assert.h>
#include <iostream>

Game::Game(int width, int height, std::string title, Color bgcolor, Map gameMap): bgcolor(bgcolor), map(gameMap)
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

void Game::Tick(Bird& bird)
{
	BeginDrawing();
	Update(bird);
	Draw(bird);
	EndDrawing();
}

void Game::Update(Bird& bird)
{
	bird.new_position(0.1);
	bird.update_circles();
}

void Game::Draw(Bird& bird)
{
	map.Draw(bird);
	bird.draw_bird();
	// std::cout << bird.bounceCounter << std::endl;

}
