#ifndef GRID_HPP
#define GRID_HPP

#include <array>
#include <utility>
#include <vector>

#include "constants.hpp"
#include "raylib.h"

class Grid {
    std::array<std::array<cell::Status, grid::columns>, grid::rows> cells{};

    struct CellUpdate {
        const int row;
        const int column;
        const cell::Status status;
    };

   public:
    void Draw() const {
        for (int row = 0; row < grid::rows; ++row) {
            for (int column = 0; column < grid::columns; ++column) {
                const Color color = cells[row][column] ? cell::aliveColor : cell::deadColor;
                DrawRectangle(column * cell::size, row * cell::size, cell::size - 1, cell::size - 1, color);
            }
        }
    }

    int CountLiveNeighbors(const int row, const int column) const {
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
        for (const auto [rowOffset, columnOffset] : neighborOffsets) {
            const int neighborRow = (row + rowOffset + grid::rows) % grid::rows;
            const int neighborColumn = (column + columnOffset + grid::columns) % grid::columns;
            count += cells[neighborRow][neighborColumn];
        }
        return count;
    }

    void Update() {
        static std::vector<CellUpdate> pendingUpdates;
        pendingUpdates.clear();

        for (int row = 0; row < grid::rows; ++row) {
            for (int column = 0; column < grid::columns; ++column) {
                const auto curr = cells[row][column];
                const int neighbors = CountLiveNeighbors(row, column);
                const bool willLive = neighbors == 3 || (neighbors == 2 && curr);
                const auto next = willLive ? cell::Status::alive : cell::Status::dead;

                if (next != curr) {
                    pendingUpdates.push_back({row, column, next});
                }
            }
        }

        for (const auto& [row, column, nextStatus] : pendingUpdates) {
            cells[row][column] = nextStatus;
        }
    }

    void Clear() {
        cells = {};
    }

    void FillRandom() {
        for (auto& row : cells) {
            for (cell::Status& status : row) {
                status = GetRandomValue(0, 4) == 0 ? cell::alive : cell::dead;
            }
        }
    }

    void ToggleCell(const int row, const int column) {
        cells[row][column] = !cells[row][column];
    }
};

#endif