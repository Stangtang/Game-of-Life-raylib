#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include <array>
#include <utility>

#include "constants.hpp"
#include "grid.hpp"

class Simulation {
    Grid grid;
    Grid tempGrid;

    constexpr static std::array<std::pair<int, int>, 8> neighborOffsets{
        {{-1, -1},
         {-1, 0},
         {-1, 1},
         {0, -1},
         {0, 1},
         {1, -1},
         {1, 0},
         {1, 1}}};

   public:
    Simulation() {
        grid.FillRandom();
    }

    void Draw() const {
        grid.Draw();
    }

    void SetCellStatus(int row, int column, cell::Status status) {
        grid.SetStatus(row, column, status);
    }

    int CountLiveNeighbors(int row, int column) const {
        int liveNeighbors = 0;
        for (auto [rowOffset, columnOffset] : neighborOffsets) {
            int neighborRow = (row + rowOffset + grid::rows) % grid::rows;
            int neighborColumn = (column + columnOffset + grid::columns) % grid::columns;
            liveNeighbors += grid.GetStatus(neighborRow, neighborColumn);
        }
        return liveNeighbors;
    }

    void Update() {
        for (int row = 0; row < grid::rows; ++row) {
            for (int column = 0; column < grid::columns; ++column) {
                cell::Status cellStatus = grid.GetStatus(row, column);
                int liveNeighbors = CountLiveNeighbors(row, column);

                if (cellStatus == cell::Status::alive) {
                    if (liveNeighbors > 3 || liveNeighbors < 2) {
                        tempGrid.SetStatus(row, column, cell::Status::dead);
                    } else {
                        tempGrid.SetStatus(row, column, cell::Status::alive);
                    }
                } else {
                    if (liveNeighbors == 3) {
                        tempGrid.SetStatus(row, column, cell::Status::alive);
                    } else {
                        tempGrid.SetStatus(row, column, cell::Status::dead);
                    }
                }
            }
        }

        grid = tempGrid;
    }
};

#endif