#ifndef IRenderer_H
#define IRenderer_H

#include "Coordinates.hxx"

#include <string_view>

namespace RendererSpecificationPkg {

class IRenderer {
  public:
    virtual ~IRenderer() = default;

  public:
    virtual void drawText(XPos x, YPos y, std::string_view text) = 0;
};

}

#endif