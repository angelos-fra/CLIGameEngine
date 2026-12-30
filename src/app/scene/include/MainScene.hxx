#ifndef MainScene_HXX
#define MainScene_HXX

#include "IScene.hxx"

namespace SceneImplementationPkg {

class MainScene final : public SceneSpecificationPkg::IScene {
  public:
    MainScene() = default;

  public:
    void handle_input(InputSpecificationPkg::IInputReader* anInputReader) override;

    [[nodiscard]] bool has_attention() override;

    void render(RendererSpecificationPkg::IRenderer* aRenderer) override;

};

}

#endif