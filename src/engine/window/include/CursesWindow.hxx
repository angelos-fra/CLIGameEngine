#ifndef CursesWindow_H
#define CursesWindow_H

#include "IWindow.hxx"

namespace WindowImplementationPkg {

class CursesWindow : public WindowSpecificationPkg::IWindow {
  public:
    CursesWindow() = default;
    CursesWindow(WindowSpecificationPkg::Width width, WindowSpecificationPkg::Height height);

  public:
  
    // Life-cycle
    void init() override;
    void close() override;

    // Dimensions
    //RendererSpecificationPkg::XPos getWidth()  const noexcept override;
    //RendererSpecificationPkg::YPos getHeight() const noexcept override;

    // Drawing Primitives
    void clear() override;
    //void drawCharacter(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, char character) override;

    // Presentation
    void present() override;
    void resize() override;

  private:
    WindowSpecificationPkg::Width  m_width  {};
    WindowSpecificationPkg::Height m_height {};
};

}

#endif