#ifndef CONSTANTS_HPP
#define CONSTANTS_HPP

#include "raylib.h"

namespace cell {
constexpr int size = 25;

enum Status : bool {  // unscoped to allow implicit conversion to bool
    dead = false,
    alive = true
};

constexpr Color aliveColor = RAYWHITE;
constexpr Color deadColor = BLACK;
}  // namespace cell

namespace grid {
constexpr int rows = 30;
constexpr int columns = 30;
}  // namespace grid

namespace window {
constexpr int width = grid::rows * cell::size;
constexpr int height = grid::columns * cell::size;

constexpr int targetFPS = 12;

constexpr Color backgroundColor = DARKGRAY;
}  // namespace window

#endif