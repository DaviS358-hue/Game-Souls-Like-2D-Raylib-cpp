//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_PLAYER_H
#define ESTUDOSC_PLAYER_H
#include "Father/Actor.h"
#include "Animation/Animation.h"

class Player : public Actor{



    public:
    Player(int life, int speed, int strength, int positionX, int positionY, FrameStage frame_stage, const Animation& stage);
    ~Player();

    void draw() override;
    void update() override;
    void move() override;
    void atack() override;
    void takeDamage(int amount) override;
    void died();
};



#endif //ESTUDOSC_PLAYER_H