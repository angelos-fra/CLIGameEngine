#ifndef SceneManager_H
#define SceneManager_H

#include "IInputReader.hxx"
#include "IRenderer.hxx"

namespace SceneSpecificationPkg {
  class IScene;
}

namespace SceneImplementationPkg {

class SceneManager final {
  public:
    SceneManager(RendererSpecificationPkg::IRenderer& aRenderer, InputSpecificationPkg::IInputReader& anInputReader);
    ~SceneManager();

  public:
    void push_scene(SceneSpecificationPkg::IScene* aScene);
    void run();

  private:
    SceneSpecificationPkg::IScene* m_currentScene {nullptr};
    InputSpecificationPkg::IInputReader& m_inputReader;
    RendererSpecificationPkg::IRenderer& m_renderer;
};  

}

#endif