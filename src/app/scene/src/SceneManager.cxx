#include "SceneManager.hxx"

#include <string_view>

using namespace std::string_view_literals;

namespace SceneImplementationPkg {

  SceneManager::SceneManager(RendererSpecificationPkg::IRenderer& aRenderer, InputSpecificationPkg::IInputReader& anInputReader) :
    m_renderer{aRenderer},
    m_inputReader{anInputReader} {};

  SceneManager::SceneManager::~SceneManager() {}

  void SceneManager::run() {
    m_renderer.drawText(RendererSpecificationPkg::XPos(1), RendererSpecificationPkg::YPos(1), "Hello world"sv);
  }
}