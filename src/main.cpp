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

        if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {
            const Vector2 position = GetMousePosition();
            const int row = position.y / cell::size;
            const int column = position.x / cell::size;
            simulation.ToggleCell(row, column);
        }

        simulation.Update();

        BeginDrawing();

        ClearBackground(window::backgroundColor);
        simulation.Draw();

        EndDrawing();
    }
}