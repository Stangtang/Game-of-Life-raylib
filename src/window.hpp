#ifndef WINDOW_HPP
#define WINDOW_HPP

#include <cstdlib>

#include "constants.hpp"
#include "raylib.h"
#include "resource_dir.h"

inline void InitializeRaylib() {
    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);
    InitWindow(config::windowWidth, config::windowHeight, config::windowTitle);
    SearchAndSetResourceDir("resources");
    std::atexit(CloseWindow);
}

#endif