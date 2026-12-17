#include "raylib.h"
#include "window.hpp"
#include "simulation.hpp"

int main() {
    InitializeRaylib();

    Simulation simulation;

    while (!WindowShouldClose()) {
        // HANDLE EVENTS

        // UPDATE STATE

        // DRAW

        BeginDrawing();

        ClearBackground(window::backgroundColor);
        simulation.Draw();

        EndDrawing();
    }
}
