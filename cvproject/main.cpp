#include<raylib.h>

#include "game.h"
int main() {
	InitWindow(300, 600, "TETRIS");
	SetTargetFPS(30);

	Game game = Game();
	
	Color color = Color(0, 0, 0, 255);
	while (!WindowShouldClose()) {
		BeginDrawing();
		ClearBackground(color);
		game.Draw();
		EndDrawing();
	}

	CloseWindow();
}