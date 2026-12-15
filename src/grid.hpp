#ifndef GRID_H
#define GRID_H

#include <array>
#include <stdexcept>

#include "window.hpp"
#include "raylib.h"

namespace cell {
constexpr int size = 25;
static_assert(window::width % size == 0 && window::height % size == 0);

enum Status : bool { // unscoped so cell statuses can be used directly in conditions
    dead = false,
    alive = true
};

constexpr Color aliveColor = WHITE;
constexpr Color deadColor = BLACK;
}  // namespace cell

class Grid {
   private:
    static constexpr int rows = window::height / cell::size;
    static constexpr int columns = window::width / cell::size;

    std::array<std::array<cell::Status, columns>, rows> cells{};

   public:
    void Draw() {
        for (int row = 0; row < rows; ++row) {
            for (int column = 0; column < columns; ++column) {
                const Color color = cells[row][column] ? cell::aliveColor : cell::deadColor;
                DrawRectangle(column * cell::size, row * cell::size, cell::size - 1, cell::size - 1, color);
            }
        }
    }

    void SetStatus(int row, int column, cell::Status status) {
        if (rows < 0 || row >= rows || column < 0 || column >= columns) {
            throw std::out_of_range("");
        }

        cells[row][column] = status;
    }
};

#endif
