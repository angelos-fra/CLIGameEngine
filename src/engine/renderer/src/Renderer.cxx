#include "Renderer.hxx"

using namespace RendererSpecificationPkg;

namespace RendererImplementationPkg {

void Renderer::drawText(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, std::string_view text) {
  for (const auto& c : text) {
    m_window.drawCharacter(x, y, c);
    ++x;
  }
  m_window.present();
}

}