#ifndef GAME_H
#define GAME_H
#include "grid.h"
#include "blocks.cpp"
#include <random>

class Game {
public:
	Game();
	Grid grid;
	Block get_random_block();
	Block current_block;
	Block next_block;
	void HandleInput();
	void MoveBlockLeft();
	void Draw();
	
private:
	std::vector<Block> blocks;
};
#endif