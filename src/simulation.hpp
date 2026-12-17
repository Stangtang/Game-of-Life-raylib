#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include <array>
#include <utility>
#include <vector>

#include "constants.hpp"
#include "grid.hpp"

class Simulation {
    Grid grid;

    struct Change {
        int row;
        int column;
        cell::Status status;
    };
    std::vector<Change> changes;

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

        changes.clear();

        for (int row = 0; row < grid::rows; ++row) {
            for (int column = 0; column < grid::columns; ++column) {
                const auto curr = grid.GetStatus(row, column);
                const int neighbors = grid.CountLiveNeighbors(row, column);
                const bool willLive = neighbors == 3 || (neighbors == 2 && curr);
                const auto next = willLive ? cell::Status::alive : cell::Status::dead;

                if (next != curr) {
                    changes.push_back({row, column, next});
                }
            }
        }

        for (const auto& change : changes) {
            grid.SetStatus(change.row, change.column, change.status);
        }
    }
};

#endif