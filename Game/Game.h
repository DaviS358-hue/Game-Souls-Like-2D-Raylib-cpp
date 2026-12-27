//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_GAME_H
#define ESTUDOSC_GAME_H
#include "raylib.h"
class Game{
    int witdth;
    int height;
    int fps;
    const char* title;
public:
    Game(int witdth, int height,int fps ,const char* title);
    ~Game();
    void run();
private:
    void update();
    void draw();

};
#endif //ESTUDOSC_GAME_H