#ifndef WINDOW_HPP
#define WINDOW_HPP

#include <cstdlib>

#include "constants.hpp"
#include "raylib.h"
#include "resource_dir.h"

inline void InitializeRaylib() {
    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);
    InitWindow(config::windowWidth, config::windowHeight, TextFormat("%s - Stopped", config::windowTitle));

    SearchAndSetResourceDir("resources");
    Image icon = LoadImage("glider.png");
    ImageFormat(&icon, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8);
    SetWindowIcon(icon);
    UnloadImage(icon);

    std::atexit(CloseWindow);
}

#endif