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
        if (InBounds(row, column)) {
            cells[row][column] = status;
        }
    }

    cell::Status GetStatus(int row, int column) const {
        return InBounds(row, column) ? cells[row][column] : cell::Status::dead;
    }

    void FillRandom() {
        for (auto& row : cells) {
            for (cell::Status& status : row) {
                int randomValue = GetRandomValue(0, 4);
                if (randomValue) {
                    status = cell::Status::dead;
                } else {
                    status = cell::Status::alive;
                }
            }
        }
    }
};

#endif