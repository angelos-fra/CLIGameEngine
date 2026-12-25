#ifndef Renderer_H
#define Renderer_H

#include "IRenderer.hxx"

#include "IWindow.hxx"

namespace RendererImplementationPkg {

class Renderer : public RendererSpecificationPkg::IRenderer {
  public:
    Renderer(WindowSpecificationPkg::IWindow& win) : m_window(win) {};
  
  public:
    void drawText(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, std::string_view text) override;

  private:
    WindowSpecificationPkg::IWindow& m_window;
};

}

#endif