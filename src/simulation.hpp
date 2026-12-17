#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include "grid.hpp"
#include "constants.hpp"

class Simulation {
    Grid grid;

    public:
        void Draw() {
            grid.Draw();
        }

        void SetCellStatus(int row, int column, cell::Status status) {
            grid.SetStatus(row, column, status);
        }
};

#endif