#include "../include/Game.h"
#include "../include/Map.h"
#include <raylib.h>
#include <assert.h>
#include <iostream>

// Constructor for the game object
Game::Game(std::string title, Color bgcolor, Bird& bird): bgcolor(bgcolor), map(bird)
{
	assert(!GetWindowHandle());	//If assertion triggers : Window is already opened
    gameWindow.createWindow();
}


// Destructor for the game object
Game::~Game() noexcept
{
	assert(GetWindowHandle()); //If assertion triggers : Window is already closed
	CloseWindow();
}

// Function for closing game
bool Game::GameShouldClose() const
{
	return WindowShouldClose();
}


// Function for moving the game to next frame
void Game::Tick(Bird& bird)
{
	map.update();
	bird.update(0.1);
}


// Function for drawing the game
void Game::Update(Bird& bird)
{
	bird.new_position(0.1);
	bird.update_circles();

}


// Function for reseting the game
void Game::Reset(Bird& bird){
	map.Reset();
	bird.Reset();
}


