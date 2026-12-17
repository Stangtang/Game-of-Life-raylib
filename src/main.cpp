#include "raylib.h"
#include "simulation.hpp"
#include "window.hpp"

int main() {
    InitializeRaylib();

    Simulation simulation;
    int fps = simulation::initialFps;

    while (!WindowShouldClose()) {
        if (IsKeyPressed(simulation::toggleKey)) {
            simulation.ToggleRun();
        }

        if (IsKeyPressed(simulation::increaseFpsKey) || IsKeyPressedRepeat(simulation::increaseFpsKey)) {
            fps += simulation::fpsStep;
            SetTargetFPS(fps);
        }

        if (IsKeyPressed(simulation::decreaseFpsKey) || IsKeyPressedRepeat(simulation::decreaseFpsKey)) {
            if (fps > simulation::minimumFps) {
                fps -= simulation::fpsStep;
                SetTargetFPS(fps);
            }
        }

        if (IsKeyPressed(simulation::clearGridKey)) {
            simulation.ClearGrid();
        }

        if (IsKeyPressed(simulation::randomizeGridKey)) {
            simulation.RandomizeGrid();
        }

        simulation.Update();

        BeginDrawing();

        ClearBackground(window::backgroundColor);
        simulation.Draw();

        EndDrawing();
    }
}