#include "../include/Game.h"
#include "../include/Map.h"
#include <raylib.h>
#include <assert.h>
#include <iostream>

Game::Game(std::string title, Color bgcolor, Bird& bird): bgcolor(bgcolor), map(bird)
{
	assert(!GetWindowHandle());	//If assertion triggers : Window is already opened
    gameWindow.createWindow();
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
	map.update();
	bird.update(0.1);
}

void Game::Update(Bird& bird)
{
	bird.new_position(0.1);
	bird.update_circles();

}

void Game::Reset(Bird& bird){
	map.Reset();
	bird.Reset();
}


