#ifndef GRID_HPP
#define GRID_HPP

#include <array>

#include "raylib.h"
#include "constants.hpp"

class Grid {
    static constexpr int rows = window::cellsDown;
    static constexpr int columns = window::cellsAcross;

    std::array<std::array<cell::Status, columns>, rows> cells{};

    bool InBounds(int row, int column) const {
        return 0 <= row && row < rows && 0 <= column && column < columns;
    }

    public:
        void Draw() const {
            for (int row = 0; row < rows; ++row) {
                for (int column = 0; column < columns; ++column) {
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
};

#endif