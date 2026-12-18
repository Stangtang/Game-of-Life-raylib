#ifndef CONSTANTS_HPP
#define CONSTANTS_HPP

#include "raylib.h"

namespace config {
// Grid
inline constexpr int gridRows = 80;
inline constexpr int gridColumns = 120;
inline constexpr int cellSize = 15;  // Pixels per side, including the gap.
inline constexpr int cellGap = 1;    // Pixels between adjacent cells.

// Derived dimensions in pixels
inline constexpr int cellFillSize = cellSize - cellGap;
inline constexpr int windowWidth = gridColumns * cellSize;
inline constexpr int windowHeight = gridRows * cellSize;

// Appearance
inline constexpr char windowTitle[] = "Game of Life";
inline constexpr Color aliveColor = RAYWHITE;
inline constexpr Color deadColor = BLACK;
inline constexpr Color backgroundColor = DARKGRAY;  // Visible between cells.

// Simulation
inline constexpr int initialFps = 12;
inline constexpr int minimumFps = 2;
inline constexpr int fpsStep = 2;
inline constexpr int randomFillDenominator = 5;  // Each cell has a 1-in-N chance of being alive.

// Controls
inline constexpr KeyboardKey toggleRunKey = KEY_SPACE;
inline constexpr KeyboardKey increaseFpsKey = KEY_F;
inline constexpr KeyboardKey decreaseFpsKey = KEY_S;
inline constexpr KeyboardKey clearGridKey = KEY_C;
inline constexpr KeyboardKey randomizeGridKey = KEY_R;
inline constexpr MouseButton toggleCellButton = MOUSE_BUTTON_LEFT;

static_assert(gridRows > 0 && gridColumns > 0);
static_assert(cellGap >= 0 && cellFillSize > 0);
static_assert(minimumFps > 0 && initialFps >= minimumFps && fpsStep > 0);
static_assert(randomFillDenominator > 0);
}  // namespace config

#endif