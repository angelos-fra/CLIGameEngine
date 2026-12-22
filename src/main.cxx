#include "Coordinates.hxx"
#include "CursesWindow.hxx"
#include "Renderer.hxx"

#include <memory>
#include <string_view>

using namespace std::string_view_literals;

int main() {
  std::unique_ptr<WindowSpecificationPkg::IWindow>     window   = std::make_unique<WindowImplementationPkg::CursesWindow>();
  std::unique_ptr<RendererSpecificationPkg::IRenderer> renderer = std::make_unique<RendererImplementationPkg::Renderer>(*window);
  renderer->drawText(RendererSpecificationPkg::XPos(0), RendererSpecificationPkg::YPos(0), "Hello world"sv); 
  return 0;
}