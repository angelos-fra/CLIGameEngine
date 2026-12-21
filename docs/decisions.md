1) The engine will be a scene based engine.
This has certain benefits. For example, a menu scene and a game scene are basically the same thing, since both need to handle input and be rendered. A SceneManager will then handle the transitions between the scenes and own a stack of scenes, in case we need to return to the previous scene.

2) The main application is a game launcher with a main menu.
The launcher application will have Menus and Games, which will be wrapped in MenuScenes and GameScenes, which will own the previous. Then, these Scenes will be rendered using the Renderer which, in turn, will use Windows. Furthermore, the Scenes will have to handle user Input. The above description gives rise to the following project structure.

project/
├── docs/
├── src/
│   ├── app/
│   │   ├── scene/
│   ├── engine/
│   │   ├── input/
│   │   ├── renderer/
│   │   ├── window/
│   ├── games/
│   └── main.cxx
├── .gitignore
├── LICENSE
└── README.md
