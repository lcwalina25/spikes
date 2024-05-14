#pragma once
#include <string>
#include "raylib.h"
#include "Map.h"
class Game
{
public:
	Game(int width, int height, std::string title, Color bgcolor, Map gameMap);
	Game(const Game& other) = delete;
	Game& operator=(const Game& other) = delete;
	~Game() noexcept;
	bool GameShouldClose() const;
	void Tick(int x, int y);
    
private:
	void Update();
	void Draw(int x, int y);
	Color bgcolor;
	Map map;
};
