#ifndef WINDOW_H
#define WINDOW_H

namespace window {
    constexpr int width = 750;
    constexpr int height = 750;
}

void InitializeRaylib() {
	SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);
	InitWindow(window::width, window::height, "Game of Life");
	SearchAndSetResourceDir("resources");
}

#endif
