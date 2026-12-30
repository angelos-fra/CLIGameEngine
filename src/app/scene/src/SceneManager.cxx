#include "SceneManager.hxx"

#include "IScene.hxx"

namespace SceneImplementationPkg {

  SceneManager::SceneManager(RendererSpecificationPkg::IRenderer& aRenderer, InputSpecificationPkg::IInputReader& anInputReader) :
    m_renderer{aRenderer},
    m_inputReader{anInputReader} {};

  SceneManager::SceneManager::~SceneManager() {}

  void SceneManager::push_scene(SceneSpecificationPkg::IScene* scene) {m_currentScene = scene;}

  void SceneManager::run() {
    while (m_currentScene->has_attention()) {
      m_currentScene->render(&m_renderer);
    }
  }
}