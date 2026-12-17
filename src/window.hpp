#ifndef WINDOW_HPP
#define WINDOW_HPP

#include <cstdlib>

#include "constants.hpp"
#include "raylib.h"
#include "resource_dir.h"

inline void InitializeRaylib() {
    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);
    InitWindow(window::width, window::height, "Game of Life");
    SetTargetFPS(window::targetFPS);
    SearchAndSetResourceDir("resources");
    std::atexit(CloseWindow);
}

#endif