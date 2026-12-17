#ifndef CONSTANTS_HPP
#define CONSTANTS_HPP

#include "raylib.h"

namespace cell {
constexpr int size = 15;

enum Status : bool {  // unscoped to allow implicit conversion to bool
    dead = false,
    alive = true
};

constexpr Color aliveColor = RAYWHITE;
constexpr Color deadColor = BLACK;
}  // namespace cell

namespace grid {
constexpr int rows = 80;
constexpr int columns = 120;
}  // namespace grid

namespace simulation {
constexpr int toggleKey = KEY_SPACE;
}

namespace window {
constexpr int width = grid::columns * cell::size;
constexpr int height = grid::rows * cell::size;

constexpr int targetFPS = 12;

constexpr Color backgroundColor = DARKGRAY;
}  // namespace window

#endif