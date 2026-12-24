#ifndef IWindow_H
#define IWindow_H

#include "Coordinates.hxx"

namespace WindowSpecificationPkg {

struct Width {
  Width (uint32_t w) : value{w} {}
  const uint32_t value {};
};

struct Height {
  Height (uint32_t h) : value{h} {}
  const uint32_t value {};
};

class IWindow {
  public:
    virtual ~IWindow() = default;

  public:

    // Life-cycle
    virtual void init()  = 0;
    virtual void close() = 0;

    // Dimensions
    virtual Width  getWidth()  const noexcept = 0;
    virtual Height getHeight() const noexcept = 0;

    // Drawing Primitives
    virtual void clear() = 0;
    virtual void drawCharacter(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, char character) = 0;

    // Presentation
    virtual void present() = 0;
    virtual void resize()  = 0;
};

}

#endif