#include "Renderer.hxx"

using namespace RendererSpecificationPkg;

namespace RendererImplementationPkg {

void Renderer::drawText(XPos x, YPos y, std::string_view text) {
  for (const auto& c : text) {
    m_window.drawCharacter(x, y, c);
    ++x;
  }
}

}