#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include "constants.hpp"
#include "grid.hpp"

class Simulation {
    Grid grid;
    bool run;

   public:
    Simulation() {
        run = false;
        grid.FillRandom();
    }

    void ToggleRun() {
        run = !run;
    }

    void Draw() const {
        grid.Draw();
    }

    void Update() {
        if (!run) {
            return;
        }

        grid.Update();
    }
};

#endif