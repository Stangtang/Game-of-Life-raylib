#include "raylib.h"
#include "resource_dir.h"
#include "constants.h"

int main () {
	SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);
	InitWindow(window::width, window::height, "Game of Life");
	SearchAndSetResourceDir("resources");

	while (!WindowShouldClose()) {

		BeginDrawing();

		ClearBackground(BLACK);

		EndDrawing();
	}
	CloseWindow();

    return 0;
}
