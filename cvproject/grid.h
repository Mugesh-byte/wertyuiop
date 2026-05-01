#ifndef GRID_H
#define GRID_H

#include<iostream>
#include<vector>
#include<raylib.h>
class Grid {
public:
	Grid();
	void initialize();
	void print();
	void draw();
	int grid[20][10];
private:
	int numrows;
	int numcols;
	int cellsize;
	std::vector<Color> colors;
};
#endif
