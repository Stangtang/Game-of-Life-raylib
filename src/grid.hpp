#ifndef GRID_H
#define GRID_H

#include <array>

#include "window.hpp"

namespace cell {
constexpr int size = 25;

enum class Status : bool {
    dead = false,
    alive = true
};
}  // namespace cell

class Grid {
   private:
    static constexpr int rows = window::height / cell::size;
    static constexpr int columns = window::width / cell::size;

    std::array<std::array<cell::Status, columns>, rows> cells{};
};

#endif
