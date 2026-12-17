#include "raylib.h"
#include "window.hpp"
#include "simulation.hpp"

int main() {
    InitializeRaylib();

    Simulation simulation;
    simulation.SetCellStatus(3,4,cell::Status::alive); //testing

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
