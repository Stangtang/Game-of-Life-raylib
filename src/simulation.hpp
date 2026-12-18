#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include "constants.hpp"
#include "grid.hpp"

class Simulation {
    Grid grid;
    bool run = false;

   public:
    void ToggleRun() {
        run = !run;
    }

    void Draw() const {
        grid.Draw();
    }

    void Update() {
        if (run) {
            grid.Update();
        }
    }

    void ClearGrid() {
        if (!run) {
            grid.Clear();
        }
    }

    void RandomizeGrid() {
        if (!run) {
            grid.FillRandom();
        }
    }

    void ToggleCell(const int row, const int column) {
        if (!run) {
            grid.ToggleCell(row, column);
        }
    }
};

#endif