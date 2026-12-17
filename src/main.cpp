#include "raylib.h"
#include "simulation.hpp"
#include "window.hpp"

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