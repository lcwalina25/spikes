#pragma once
#include <string>
#include "Bird.h"
class Game
{
public:
	Game(int width, int height, std::string title);
	Game(const Game& other) = delete;
	Game& operator=(const Game& other) = delete;
	~Game() noexcept;
	bool GameShouldClose() const;
	void Tick(Bird& bird);
    
private:
	void Update(Bird& bird);
	void Draw(Bird bird);
	
};
