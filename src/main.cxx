#include "Coordinates.hxx"
#include "CursesWindow.hxx"
#include "Renderer.hxx"
#include "SceneManager.hxx"

#include <chrono>
#include <memory>
#include <thread>

using namespace std::chrono_literals;

int main() {
  WindowSpecificationPkg::Width w {60};
  WindowSpecificationPkg::Height h {40};
  std::unique_ptr<WindowSpecificationPkg::IWindow>     window   = std::make_unique<WindowImplementationPkg::CursesWindow>(w,h);
  std::unique_ptr<RendererSpecificationPkg::IRenderer> renderer = std::make_unique<RendererImplementationPkg::Renderer>(*window);
  SceneImplementationPkg::SceneManager manager{*renderer};
  manager.run();
  std::this_thread::sleep_for(5000ms);
  return 0;
}
