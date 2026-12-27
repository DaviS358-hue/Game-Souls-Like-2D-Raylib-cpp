#include "raylib.h"
#include "Game/Game.h"
#include "config/config.cpp"


int main() {
    Game* window = new Game(config::width, config::height, config::fps, config::title);
    while (!WindowShouldClose()) {
        window->run();
    }
    delete window;
    return 0;
}