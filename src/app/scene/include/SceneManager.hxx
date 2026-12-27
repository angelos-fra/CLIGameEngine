#ifndef SceneManager_H
#define SceneManager_H

#include "IInputReader.hxx"
#include "IRenderer.hxx"

namespace SceneImplementationPkg {

class SceneManager final {
  public:
    SceneManager(RendererSpecificationPkg::IRenderer& aRenderer, InputSpecificationPkg::IInputReader& anInputReader);
    ~SceneManager();

  public:
    void run();

  private:
    InputSpecificationPkg::IInputReader& m_inputReader;
    RendererSpecificationPkg::IRenderer& m_renderer;
};  

}

#endif