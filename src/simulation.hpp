#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include "constants.hpp"
#include "grid.hpp"

class Simulation {
    Grid grid;
    bool run;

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
};

#endif