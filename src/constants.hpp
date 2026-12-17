#ifndef CONSTANTS_HPP
#define CONSTANTS_HPP

namespace cell {
constexpr int size = 25;

enum Status : bool {  // unscoped so cell statuses can be used directly in conditions
    dead = false,
    alive = true
};

constexpr Color aliveColor = WHITE;
constexpr Color deadColor = BLACK;
}  // namespace cell

namespace window {
constexpr int cellsAcross = 30;
constexpr int cellsDown = 30;
constexpr int width = cellsAcross * cell::size;
constexpr int height = cellsDown * cell::size;

constexpr Color backgroundColor = DARKGRAY;
}  // namespace window

#endif