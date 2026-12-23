#ifndef IWindow_H
#define IWindow_H

#include "Coordinates.hxx"

namespace WindowSpecificationPkg {

struct Width {};
struct Height {};

class IWindow {
  public:
    virtual ~IWindow() = default;

  public:

    // Life-cycle
    virtual void init()  = 0;
    virtual void close() = 0;

    // Dimensions
    //virtual RendererSpecificationPkg::XPos getWidth()  const noexcept = 0;
    //virtual RendererSpecificationPkg::YPos getHeight() const noexcept = 0;

    // Drawing Primitives
    virtual void clear() = 0;
    //virtual void drawCharacter(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, char character) = 0;

    // Presentation
    virtual void present() = 0;
    virtual void resize() = 0;
};

}

#endif