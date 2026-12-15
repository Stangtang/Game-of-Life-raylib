#include "grid.hpp"
#include "raylib.h"
#include "window.hpp"

int main() {
    InitializeRaylib();

    Grid grid;

    while (!WindowShouldClose()) {
        // HANDLE EVENTS

        // UPDATE STATE

        // DRAW

        BeginDrawing();

        ClearBackground(window::backgroundColor);
        grid.Draw();

        EndDrawing();
    }
    CloseWindow();

    return 0;
}
