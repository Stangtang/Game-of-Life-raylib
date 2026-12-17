#ifndef SIMULATION_HPP
#define SIMULATION_HPP

#include "grid.hpp"
#include "constants.hpp"

#include <array>
#include <utility>

class Simulation {
    Grid grid;

    constexpr static std::array<std::pair<int, int>, 8> neighborOffsets {{
        {-1, -1},
        {-1,  0},
        {-1,  1},
        { 0, -1},
        { 0,  1},
        { 1, -1},
        { 1,  0},
        { 1,  1}
    }};

    public:
        void Draw() const {
            grid.Draw();
        }

        void SetCellStatus(int row, int column, cell::Status status) {
            grid.SetStatus(row, column, status);
        }

        int CountLiveNeighbors(int row, int column) const {
            int liveNeighbors = 0;
            for (auto [rowOffset, columnOffset] : neighborOffsets) {
                int neighborRow = row + rowOffset;
                int neighborColumn = column + columnOffset;
                liveNeighbors += grid.GetStatus(neighborRow, neighborColumn);
            }
            return liveNeighbors;
        }
};

#endif