#ifndef IScene_HXX
#define IScene_HXX

namespace InputSpecificationPkg{
  class IInputReader;
}

namespace RendererSpecificationPkg {
  class IRenderer;
}

namespace SceneSpecificationPkg {

class IScene {
  public:
    virtual ~IScene() = default;

  public:
    virtual void handle_input(InputSpecificationPkg::IInputReader* anInputReader) = 0; // TODO: Reference, shared_ptr, what?

    [[nodiscard]] virtual bool has_attention() = 0;

    virtual void render(RendererSpecificationPkg::IRenderer* aRenderer) = 0;
};

}

#endif