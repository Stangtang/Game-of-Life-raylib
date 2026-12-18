#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include "grid.hpp"

class Simulation {
    Grid grid;
    bool running = false;

   public:
    bool Running() {
        return running;
    }

    void ToggleRun() {
        running = !running;
    }

    void Draw() const {
        grid.Draw();
    }

    void Update() {
        grid.Update();
    }

    void ClearGrid() {
        grid.Clear();
    }

    void RandomizeGrid() {
        grid.FillRandom();
    }

    void ToggleCell(int row, int column) {
        grid.ToggleCell(row, column);
    }
};

#endif