#include "CursesWindow.hxx"

namespace WindowImplementationPkg {

CursesWindow::CursesWindow(WindowSpecificationPkg::Width width, WindowSpecificationPkg::Height height) : m_width{width}, m_height{height} {};

void CursesWindow::init() {}

void CursesWindow::close() {}

//RendererSpecificationPkg::XPos getWidth()  const noexcept {}

//RendererSpecificationPkg::YPos getHeight() const noexcept {}

void CursesWindow::clear() {}

//void drawCharacter(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, char character) {};

void CursesWindow::present() {}

void CursesWindow::resize() {}

}
