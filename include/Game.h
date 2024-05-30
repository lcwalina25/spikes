#pragma once
#include <string>
#include "raylib.h"
#include "Map.h"
#include "Bird.h"
#include "Window.h"

class Game
{
public:
	Game(std::string title, Color bgcolor, Map& gameMap);
	Game(const Game& other) = delete;
	Game& operator=(const Game& other) = delete;
	~Game() noexcept;
	bool GameShouldClose() const;
	void Tick(Bird& bird);
	void Reset(Bird& bird);

private:
	void Update(Bird& bird);
	void Draw(Bird& bird);
	Color bgcolor;
	Map& map;
	Window gameWindow;
};