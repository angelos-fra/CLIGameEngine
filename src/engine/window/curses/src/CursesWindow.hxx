#ifndef CursesWindow_H
#define CursesWindow_H

#include "IWindow.hxx"

#include <ncurses.h>

namespace WindowImplementationPkg {

class CursesWindow final : public WindowSpecificationPkg::IWindow {
  public:
    CursesWindow(WindowSpecificationPkg::Width width, WindowSpecificationPkg::Height height);
    ~CursesWindow();

  public:

    // Life-cycle
    void init() override;
    void close() override;

    // Dimensions
    WindowSpecificationPkg::Width  getWidth()  const noexcept override;
    WindowSpecificationPkg::Height getHeight() const noexcept override;

    // Drawing Primitives
    void clear() override;
    void drawCharacter(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, char character) override;

    // Presentation
    void present() override;
    void resize() override;

  private:
    void setWindowOptions();

  private:
    WINDOW* m_window {nullptr};
    WindowSpecificationPkg::Width  m_width;
    WindowSpecificationPkg::Height m_height;
};

}

#endif
