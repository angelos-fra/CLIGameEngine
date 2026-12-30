cmake_minimum_required(VERSION 3.16)

project (CLIGameEngine
  VERSION 1.0.0
  LANGUAGES CXX
)

# ----------------------------
# App module, scene sub-system
# ----------------------------

add_library(app_scene
  src/app/scene/src/SceneManager.cxx
  src/app/scene/src/MainScene.cxx
)

target_include_directories(app_scene
  PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src/app/scene/export
    ${CMAKE_CURRENT_SOURCE_DIR}/src/app/scene/include
)

target_link_libraries(app_scene
  PUBLIC
    engine_input
    engine_renderer
)

# --------------------
# Engine module, input
# --------------------

find_package(Curses REQUIRED)

add_library(engine_input
  src/engine/input/curses/CursesInputReader.cxx)

target_include_directories(engine_input
  PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/input/export
    ${CURSES_INCLUDE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/input/curses
)

# ---------------------
# Engine module, common
# ---------------------

add_library(engine_common INTERFACE)

target_include_directories(engine_common
  INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/common
)

# --------------------------------
# Engine module, window sub-system
# --------------------------------

find_package(Curses REQUIRED)

add_library(engine_window
  src/engine/window/curses/src/CursesWindow.cxx
)

target_include_directories(engine_window
  PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/window/export
    ${CURSES_INCLUDE_DIR}

  PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/window/curses/src
)

target_link_libraries(engine_window
  PUBLIC engine_common
  PUBLIC ${CURSES_LIBRARIES}
)

# ----------------------------------
# Engine module, renderer sub-system
# ----------------------------------

add_library(engine_renderer
  src/engine/renderer/src/Renderer.cxx)

target_include_directories(engine_renderer
  PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/renderer/export

  PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/renderer/include
)

target_link_libraries(engine_renderer
  PRIVATE
    engine_window

  PUBLIC
    engine_common
)

# -----------
# Application
# -----------

add_executable(application
  src/main.cxx
)

target_include_directories(application
  PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/window/curses/src
    ${CMAKE_CURRENT_SOURCE_DIR}/src/engine/renderer/include
    ${CMAKE_CURRENT_SOURCE_DIR}/src/app/scene/include
)

target_link_libraries(application
  PRIVATE
    app_scene
    engine_input
    engine_renderer
    engine_window
    engine_common
)

# -----------------
# C++ configuration
# -----------------

target_compile_features(application PRIVATE cxx_std_20)
target_compile_features(engine_renderer PRIVATE cxx_std_20)

