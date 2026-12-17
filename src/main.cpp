#include "raylib.h"
#include "simulation.hpp"
#include "window.hpp"

int main() {
    InitializeRaylib();

    Simulation simulation;

    while (!WindowShouldClose()) {
        if (IsKeyPressed(simulation::toggleKey)) {
            simulation.ToggleRun();
        }

        simulation.Update();

        BeginDrawing();

        ClearBackground(window::backgroundColor);
        simulation.Draw();

        EndDrawing();
    }
}