#include "raylib.h"
#include "resource_dir.h"
#include "window.hpp"
#include "grid.hpp"

int main () {
    InitializeRaylib();

	while (!WindowShouldClose()) {
        // HANDLE EVENTS

        // UPDATE STATE

        // DRAW

		BeginDrawing();

		ClearBackground(BLACK);

		EndDrawing();
	}
	CloseWindow();

    return 0;
}
