#include "MainScene.hxx"

#include "IRenderer.hxx"

#include <string_view>

using namespace std::string_view_literals;

namespace SceneImplementationPkg {

  void MainScene::handle_input(InputSpecificationPkg::IInputReader* anInputReader) { (void) anInputReader;}

  bool MainScene::has_attention() {return true;}

  void MainScene::render(RendererSpecificationPkg::IRenderer* aRenderer) {
    aRenderer->drawText(RendererSpecificationPkg::XPos(1), RendererSpecificationPkg::YPos(1), "Hello world"sv);
  }
  
}