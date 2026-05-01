#include "block.h"
Block::Block() {
	cellsize = 30;
	rotationState = 0;
	colors = get_cell_colors();
	row_offset = 0;
	column_offset = 0;
}
void Block::Draw() {
	std::vector<Position> tiles = get_cell_position();
	for (Position item : tiles) {
		DrawRectangle(item.column * cellsize + 1, item.row * cellsize + 1, cellsize - 1, cellsize - 1, colors[id]);
	}
}
void Block::Move(int rows, int columns) {
	row_offset += rows;
	column_offset += columns;
}

std::vector<Position> Block::get_cell_position() {
	std::vector<Position> tiles = cells[rotationState];
	std::vector<Position> movedTiles;
	for(Position item:tiles){
		Position new_pos = Position(item.row + row_offset, item.column + column_offset);
		movedTiles.push_back(new_pos);
	}
	return movedTiles;
}