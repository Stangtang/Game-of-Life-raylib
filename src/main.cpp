#include <algorithm>

#include "constants.hpp"
#include "raylib.h"
#include "simulation.hpp"
#include "window.hpp"

bool IsPressedOrRepeating(KeyboardKey key) {
    return IsKeyPressed(key) || IsKeyPressedRepeat(key);
}

void HandleInput(Simulation& simulation, int& fps) {
    if (IsKeyPressed(config::toggleRunKey)) {
        simulation.ToggleRun();
        if (simulation.Running()) {
            SetWindowTitle(TextFormat("%s - Running", config::windowTitle));
        } else {
            SetWindowTitle(TextFormat("%s - Stopped", config::windowTitle));
        }
    }

    if (IsPressedOrRepeating(config::increaseFpsKey)) {
        fps += config::fpsStep;
        SetTargetFPS(fps);
    }

    if (IsPressedOrRepeating(config::decreaseFpsKey) && fps > config::minimumFps) {
        fps = std::max(config::minimumFps, fps - config::fpsStep);
        SetTargetFPS(fps);
    }

    if (simulation.Running()) {
        return;
    }

    if (IsKeyPressed(config::clearGridKey)) {
        simulation.ClearGrid();
    }

    if (IsKeyPressed(config::randomizeGridKey)) {
        simulation.RandomizeGrid();
    }

    if (IsMouseButtonDown(config::toggleCellButton)) {
        const Vector2 position = GetMousePosition();
        if (position.x >= 0 && position.x < config::windowWidth && position.y >= 0 && position.y < config::windowHeight) {
            const int row = position.y / config::cellSize;
            const int column = position.x / config::cellSize;
            simulation.ToggleCell(row, column);
        }
    }
}

int main() {
    InitializeRaylib();
    int fps = config::initialFps;
    SetTargetFPS(fps);

    Simulation simulation;
    while (!WindowShouldClose()) {
        HandleInput(simulation, fps);
        if (simulation.Running()) {
            simulation.Update();
        }

        BeginDrawing();
        ClearBackground(config::backgroundColor);
        simulation.Draw();
        EndDrawing();
    }
}