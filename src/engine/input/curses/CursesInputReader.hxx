#ifndef CursesInputReader_HXX
#define CursesInputReaddr_HXX

#include "IInputReader.hxx"

#include <ncurses.h>

namespace InputImplementationPkg {

class CursesInputReader final : public InputSpecificationPkg::IInputReader {
  public:
    CursesInputReader() = default;

  public:
    InputSpecificationPkg::InputKey getInput() override;
};

}

#endif