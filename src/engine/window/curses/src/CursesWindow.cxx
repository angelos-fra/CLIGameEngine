#include "CursesWindow.hxx"

namespace WindowImplementationPkg {

// Upper left corner of the window is located at (0,0).
constexpr int DEFAULT_START_YPOS = 0;
constexpr int DEFAULT_START_XPOS = 0;

CursesWindow::CursesWindow(WindowSpecificationPkg::Width width, WindowSpecificationPkg::Height height) : m_width{width}, m_height{height} {
  // init window
  ::initscr();

  setWindowOptions();

  m_window = ::newwin(height.value, width.value, DEFAULT_START_YPOS, DEFAULT_START_XPOS);

  // draw window
  ::box(m_window,0,0);
  refresh();
  wrefresh(m_window);
};

CursesWindow::~CursesWindow() {
  ::delwin(m_window);
  m_window = nullptr;
  ::endwin();
}


void CursesWindow::setWindowOptions() {
  ::noecho();
  ::nodelay(stdscr, TRUE);
  ::curs_set(0);
}

void CursesWindow::init() {}

void CursesWindow::close() {}

WindowSpecificationPkg::Width CursesWindow::getWidth() const noexcept {return m_width;}

WindowSpecificationPkg::Height CursesWindow::getHeight() const noexcept {return m_height;}

void CursesWindow::clear() {
  for (auto x=1; x<m_width.value-1; x++) {
    for (auto y=1; y < m_height.value-1; y++) {
      mvwprintw(m_window, y, x, " ");
    }
  }
}

void CursesWindow::drawCharacter(RendererSpecificationPkg::XPos x, RendererSpecificationPkg::YPos y, char character) {
  mvwaddch(m_window, y.get(), x.get(), character);
}

void CursesWindow::present() {
  wrefresh(m_window);
}

void CursesWindow::resize() {}

}