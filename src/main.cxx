#include "Coordinates.hxx"
#include "CursesWindow.hxx"
#include "Renderer.hxx"

#include <chrono>
#include <memory>
#include <string_view>
#include <thread>

using namespace std::chrono_literals;
using namespace std::string_view_literals;

int main() {
  WindowSpecificationPkg::Width w {60};
  WindowSpecificationPkg::Height h {40};
  std::unique_ptr<WindowSpecificationPkg::IWindow>     window   = std::make_unique<WindowImplementationPkg::CursesWindow>(w,h);
  std::unique_ptr<RendererSpecificationPkg::IRenderer> renderer = std::make_unique<RendererImplementationPkg::Renderer>(*window);
  renderer->drawText(RendererSpecificationPkg::XPos(1), RendererSpecificationPkg::YPos(1), "Hello world"sv);
  std::this_thread::sleep_for(5000ms);
  return 0;
}
