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

void Game::Tick(int x, int y)
{
	BeginDrawing();
	Update();
	Draw(x, y);
	EndDrawing();
}

void Game::Update()
{
}

void Game::Draw(int x, int y)
{
    map.Draw();
	
	DrawRectangle(x, y, 70, 70, BLACK); 
}
