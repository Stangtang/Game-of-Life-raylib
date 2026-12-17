#ifndef GRID_HPP
#define GRID_HPP

#include <array>

#include "constants.hpp"
#include "raylib.h"

class Grid {
    std::array<std::array<cell::Status, grid::columns>, grid::rows> cells{};

    bool InBounds(int row, int column) const {
        return 0 <= row && row < grid::rows && 0 <= column && column < grid::columns;
    }

   public:
    void Draw() const {
        for (int row = 0; row < grid::rows; ++row) {
            for (int column = 0; column < grid::columns; ++column) {
                const Color color = cells[row][column] ? cell::aliveColor : cell::deadColor;
                DrawRectangle(column * cell::size, row * cell::size, cell::size - 1, cell::size - 1, color);
            }
        }
    }

    void SetStatus(int row, int column, cell::Status status) {
        // if (InBounds(row, column)) {
        //     cells[row][column] = status;
        // }
        cells[row][column] = status;
    }

    cell::Status GetStatus(int row, int column) const {
        // return InBounds(row, column) ? cells[row][column] : cell::Status::dead;
        return cells[row][column];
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
            count += GetStatus(neighborRow, neighborColumn);
        }
        return count;
    }

    void FillRandom() {
        for (auto& row : cells) {
            for (cell::Status& status : row) {
                status = GetRandomValue(0, 4) == 0 ? cell::alive : cell::dead;
            }
        }
    }
};

#endif