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

    void SetCellStatus(int row, int column, cell::Status status) {
        grid.SetStatus(row, column, status);
    }

    int CountLiveNeighbors(int row, int column) const {
        constexpr static std::array<std::pair<int, int>, 8> neighborOffsets{
            {{-1, -1},
            {-1, 0},
            {-1, 1},
            {0, -1},
            {0, 1},
            {1, -1},
            {1, 0},
            {1, 1}}
        };
        
        int count = 0;
        for (auto [rowOffset, columnOffset] : neighborOffsets) {
            const int neighborRow = (row + rowOffset + grid::rows) % grid::rows;
            const int neighborColumn = (column + columnOffset + grid::columns) % grid::columns;
            count += grid.GetStatus(neighborRow, neighborColumn);
        }
        return count;
    }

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
                const int neighbors = CountLiveNeighbors(row, column);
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