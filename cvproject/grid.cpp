#include "grid.h"
#include "colors.h"
Grid::Grid() {
	numrows = 20;
	numcols = 10;
	cellsize = 30;
	initialize();
	colors = get_cell_colors();
}
void Grid::initialize() {
	for (int i = 0;i < numrows;i++) {
		for (int j = 0;j < numcols;j++) {
			grid[i][j] = 0;
		}
	}
}

void Grid::print() {
	for (int i = 0;i < numrows;i++) {
		for (int j = 0;j < numcols;j++) {
			std::cout << grid[i][j] << " ";
		}
		std::cout << std::endl;
	}
}


void Grid::draw() {
	for (int i = 0;i < numrows;i++) {
		for (int j = 0;j < numcols;j++) {
			int cellvalues = grid[i][j];
			DrawRectangle(j * cellsize+1, i * cellsize+1, cellsize-1, cellsize-1,colors[cellvalues]);
		}
	}
}