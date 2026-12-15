#ifndef WINDOW_H
#define WINDOW_H

#include "raylib.h"
#include "resource_dir.h"

#include <cstdlib>

namespace window {
constexpr int width = 750;
constexpr int height = 750;

constexpr Color backgroundColor = DARKGRAY;
}  // namespace window

inline void InitializeRaylib() {
    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);
    InitWindow(window::width, window::height, "Game of Life");
    SearchAndSetResourceDir("resources");
    std::atexit(CloseWindow);
}

#endif
