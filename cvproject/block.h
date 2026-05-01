#ifndef BLOCK_H
#define BLOCK_H
#include<vector>
#include<map>
#include "position.h"
#include "colors.h"
class Block {
public:
	Block();
	void Draw();
	int id;
	std::map<int, std::vector<Position>> cells;
	void Move(int rows, int columns);
	std::vector<Position> get_cell_position();
private:
	int cellsize;
	int rotationState;
	std::vector<Color> colors;
	int row_offset;
	int column_offset;
};
#endif