#include "Coordinates.hxx"
#include "CursesInputReader.hxx"
#include "CursesWindow.hxx"
#include "MainScene.hxx"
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
  std::unique_ptr<InputSpecificationPkg::IInputReader> inputReader = std::make_unique<InputImplementationPkg::CursesInputReader>();

  SceneImplementationPkg::SceneManager manager{*renderer, *inputReader};
  SceneImplementationPkg::MainScene mainScene;
  manager.push_scene(&mainScene);
  manager.run();

  std::this_thread::sleep_for(5000ms);
  return 0;
}
