#ifndef GRID_HPP
#define GRID_HPP

#include <array>
#include <utility>
#include <vector>

#include "constants.hpp"
#include "raylib.h"

class Grid {
    std::array<std::array<cell::Status, grid::columns>, grid::rows> cells{};

    struct Change {
        int row;
        int column;
        cell::Status status;
    };
    std::vector<Change> changes;

   public:
    void Draw() const {
        for (int row = 0; row < grid::rows; ++row) {
            for (int column = 0; column < grid::columns; ++column) {
                const Color color = cells[row][column] ? cell::aliveColor : cell::deadColor;
                DrawRectangle(column * cell::size, row * cell::size, cell::size - 1, cell::size - 1, color);
            }
        }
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
            count += cells[neighborRow][neighborColumn];
        }
        return count;
    }

    void Update() {
        changes.clear();

        for (int row = 0; row < grid::rows; ++row) {
            for (int column = 0; column < grid::columns; ++column) {
                const auto curr = cells[row][column];
                const int neighbors = CountLiveNeighbors(row, column);
                const bool willLive = neighbors == 3 || (neighbors == 2 && curr);
                const auto next = willLive ? cell::Status::alive : cell::Status::dead;

                if (next != curr) {
                    changes.push_back({row, column, next});
                }
            }
        }

        for (const auto& change : changes) {
            cells[change.row][change.column] = change.status;
        }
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