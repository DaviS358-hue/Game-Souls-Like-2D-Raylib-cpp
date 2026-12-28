#include "raylib.h"
#include "Game/Game.h"
#include "config/config.cpp"
#include "Entity/Player.h"


int main() {
    Player* player = new Player(5,20,10,50,100,100,FrameStage::Stop,Animation(384.0f,288.0f));
    Game* window = new Game(config::width, config::height, config::fps, config::title, player, "assents/player.png");
    while (!WindowShouldClose()) {
        window->run();
    }
    delete player;
    delete window;
    return 0;
}
