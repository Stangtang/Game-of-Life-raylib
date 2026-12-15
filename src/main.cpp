#include "grid.hpp"
#include "raylib.h"
#include "window.hpp"

int main() {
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
