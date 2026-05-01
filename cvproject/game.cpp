#include "game.h"
Game::Game() {
	grid = Grid();
	blocks = { IBlock(),JBlock(),LBlock(),OBlock(),SBlock(),TBlock() };
	current_block = get_random_block();
	next_block = get_random_block();
}
Block Game::get_random_block() {
	/*if (blocks.empty()) {
		blocks = { IBlock(),JBlock(),LBlock(),OBlock(),SBlock(),TBlock() };
	}
	int randomIndex = rand() % blocks.size();
	Block block = blocks[randomIndex];
	blocks.erase(blocks.begin() + randomIndex);
	return block;*/

	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution dist(0, 5);
	Block block = blocks[dist(gen)];
	return block;
	
}

void Game::Draw() {
	grid.draw();
	current_block.Draw();
}
void Game::HandleInput() {
	int key_pressed = GetKeyPressed();
	switch (key_pressed) {
	case KEY_LEFT:
		MoveBlockLeft();
	case KEY_RIGHT:
		break;
	};
}
void Game::MoveBlockLeft() {
	current_block.Move(0, -1);
}