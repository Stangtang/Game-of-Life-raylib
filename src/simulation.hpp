#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include "grid.hpp"

class Simulation {
    Grid grid;
    bool running = false;

public:
    void ToggleRun() {
        running = !running;
    }

    void Draw() const {
        grid.Draw();
    }

    void Update() {
        if (running) {
            grid.Update();
        }
    }

    void ClearGrid() {
        if (!running) {
            grid.Clear();
        }
    }

    void RandomizeGrid() {
        if (!running) {
            grid.FillRandom();
        }
    }

    void ToggleCell(int row, int column) {
        if (!running) {
            grid.ToggleCell(row, column);
        }
    }
};

#endif