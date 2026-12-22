#ifndef Coordinates_H
#define Coordinates_H

#include <cstdint>

namespace RendererSpecificationPkg {

using Coordinate = int32_t;

// @brief Represents a coordinate along the x axis of the screen (width dimension)
class XPos {
  public:
    XPos() = default;
    XPos(Coordinate x) : m_xCoor{x} {};

    XPos& operator++() {
      ++m_xCoor;
      return *this;
    }

  public:
    [[nodiscard]] Coordinate get() const noexcept {return x;}

  private:
    Coordinate m_xCoor{};
};

// @brief Represents a coordinate along the y axis of the screen (height dimension)
class YPos {
  public:
    YPos() = default;
    YPos(Coordinate y) : m_yCoor{y} {};

    YPos& operator++() {
      ++m_yCoor;
      return *this;
    }

  public:
    [[nodiscard]] Coordinate get() const noexcept {return y;}

  private:
    Coordinate m_yCoor{};
};

}

#endif