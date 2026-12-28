//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_GAME_H
#define ESTUDOSC_GAME_H
#include "raylib.h"


#include "../Entity/Player.h"

class Game{
    int witdth;
    int height;
    int fps;
    const float gravity = 9.8f;
    const char* title;

    Player* player;
    const char* texture2_d_;
public:
    Game(int witdth, int height,int fps ,const char* title,  Player* player, const char* texture2_d_);
    ~Game();
    void run();
private:
    void update();
    void draw();
    void applyPhysics(Actor& actor, float dt);

};
#endif //ESTUDOSC_GAME_H