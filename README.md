# Conway's Game of Life
Simple simulation of Conway's Game of Life. The grid wraps around the edges. To customize the simulation, edit [constants.cpp](src/constants.hpp).

## Controls
| Input | Action | Available |
| --- | --- | --- |
| **Space** | Start or pause the simulation | Anytime |
| **F** | Raise the target frame rate by 2 FPS | Anytime |
| **S** | Lower the target frame rate by 2 FPS (minimum 2 FPS) | Anytime |
| **Left click** | Toggle a cell between alive and dead | While stopped |
| **R** | Randomize the grid with a 20% chance of life per cell | While stopped |
| **C** | Clear the grid | While stopped |

## Supported Platforms
- Windows
- Linux
- macOS

## Building
1. Navigate to the `build` directory.
2. Run the appropriate command for your platform.
   | Platform | Command |
   |----------|---------|
   | Windows  | `./premake5.exe gmake` |
   | Linux    | `./premake5 gmake` |
   | macOS    | `./premake5.osx gmake` |
3. Return to the project root.
4. Run `make`.

### Build Output
Build artifacts are located in the `bin/` directory.
