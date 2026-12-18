#ifndef GRID_HPP
#define GRID_HPP

#include <array>
#include <utility>

#include "constants.hpp"
#include "raylib.h"

class Grid {
    using Row = std::array<bool, config::gridColumns>;
    using Cells = std::array<Row, config::gridRows>;

    Cells buffers[2]{};
    int current = 0;

   public:
    void Draw() const {
        for (int row = 0; row < config::gridRows; ++row) {
            for (int column = 0; column < config::gridColumns; ++column) {
                const Color color = buffers[current][row][column] ? config::aliveColor : config::deadColor;
                DrawRectangle(column * config::cellSize, row * config::cellSize, config::cellFillSize, config::cellFillSize, color);
            }
        }
    }

    int CountLiveNeighbors(int row, int column) const {
        static constexpr std::array<std::pair<int, int>, 8> neighborOffsets{{
            {-1, -1}, {-1, 0}, {-1, 1},
            { 0, -1},          { 0, 1},
            { 1, -1}, { 1, 0}, { 1, 1}
        }};

        int count = 0;
        for (const auto& [rowOffset, columnOffset] : neighborOffsets) {
            const int neighborRow = (row + rowOffset + config::gridRows) % config::gridRows;
            const int neighborColumn = (column + columnOffset + config::gridColumns) % config::gridColumns;
            count += buffers[current][neighborRow][neighborColumn];
        }
        return count;
    }

    void Update() {
        const auto& alive = buffers[current];
        auto& next = buffers[1 - current];

        for (int row = 0; row < config::gridRows; ++row) {
            for (int column = 0; column < config::gridColumns; ++column) {
                const int neighbors = CountLiveNeighbors(row, column);

                next[row][column] = neighbors == 3 || (neighbors == 2 && alive[row][column]);
            }
        }

        current = 1 - current;
    }

    void Clear() {
        buffers[current] = {};
    }

    void FillRandom() {
        for (auto& row : buffers[current]) {
            for (bool& cell : row) {
                cell = GetRandomValue(0, config::randomFillDenominator - 1) == 0;
            }
        }
    }

    void ToggleCell(int row, int column) {
        buffers[current][row][column] = !buffers[current][row][column];
    }
};

#endif