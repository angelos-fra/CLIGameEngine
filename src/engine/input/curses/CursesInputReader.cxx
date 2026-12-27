#include "CursesInputReader.hxx"

namespace InputImplementationPkg {

InputSpecificationPkg::InputKey CursesInputReader::getInput() {
  using namespace InputSpecificationPkg;
  const int key = ::getch();
  switch (key) {
    case KEY_ENTER:
      return InputKey::ENTER;
    
    case KEY_UP:
      return InputKey::UP;

    case KEY_DOWN:
      return InputKey::DOWN;

    default:
      return InputKey::NO_INPUT;
  }
}

}
