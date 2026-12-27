//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_PLAYER_H
#define ESTUDOSC_PLAYER_H
#include "Father/Actor.h"

class Player : Actor{
    public:
        Player(int life, int speed, int strength);
         ~Player();

        void move() override;
        void atack() override;
        void takeDamage(int amount) override;
};


#endif //ESTUDOSC_PLAYER_H