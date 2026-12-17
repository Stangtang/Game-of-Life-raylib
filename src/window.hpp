#ifndef WINDOW_H
#define WINDOW_H

#include <cstdlib>

#include "raylib.h"
#include "resource_dir.h"
#include "constants.hpp"

inline void InitializeRaylib() {
    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);
    InitWindow(window::width, window::height, "Game of Life");
    SearchAndSetResourceDir("resources");
    std::atexit(CloseWindow);
}

#endif