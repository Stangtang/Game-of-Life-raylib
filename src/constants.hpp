#ifndef CONSTANTS_HPP
#define CONSTANTS_HPP

#include "raylib.h"

namespace cell {
constexpr int size = 15;

enum Status : bool {  // unscoped to allow implicit conversion to bool
    dead = false,
    alive = true
};

constexpr Status operator!(Status status) noexcept {
    return status == alive ? dead : alive;
}

constexpr Color aliveColor = RAYWHITE;
constexpr Color deadColor = BLACK;
}  // namespace cell

namespace grid {
constexpr int rows = 80;
constexpr int columns = 120;
}  // namespace grid

namespace simulation {
constexpr int initialFps = 12;
constexpr int fpsStep = 2;
constexpr int minimumFps = 2;

constexpr int toggleKey = KEY_SPACE;
constexpr int increaseFpsKey = KEY_F;
constexpr int decreaseFpsKey = KEY_S;
constexpr int clearGridKey = KEY_C;
constexpr int randomizeGridKey = KEY_R;
}

namespace window {
constexpr int width = grid::columns * cell::size;
constexpr int height = grid::rows * cell::size;

constexpr Color backgroundColor = DARKGRAY;
}  // namespace window

#endif