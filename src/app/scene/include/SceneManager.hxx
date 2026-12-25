#ifndef SceneManager_H
#define SceneManager_H

#include "IRenderer.hxx"

namespace SceneImplementationPkg {

class SceneManager final {
  public:
    SceneManager(RendererSpecificationPkg::IRenderer& aRenderer);
    ~SceneManager();

  public:
    void run();

  private:
    RendererSpecificationPkg::IRenderer& m_renderer;
};  

}

#endif