#ifndef IInputReader_HXX
#define IInputReader_HXX

namespace InputSpecificationPkg {

enum class InputKey{
  NO_INPUT,
  ENTER,
  UP,
  DOWN
};

class IInputReader {
  public:
    virtual ~IInputReader() = default;

  public:
    virtual InputKey getInput() = 0; 
};


}

#endif
