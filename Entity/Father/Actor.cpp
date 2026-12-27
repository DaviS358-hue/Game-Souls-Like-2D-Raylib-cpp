//
// Created by santana on 27/12/2026.
//

#include "Actor.h"
#include "../Enum/FrameStage.cpp"

Actor::Actor(int life, int speed, int strength) : life(life), speed(speed), strength(strength), status(FrameStage::Stop){}


// Getters
int Actor::getLife() const {
    return this->life;
}

int Actor::getSpeed() const {
    return this->speed;
}

int Actor::getStrength() const {
    return this->strength;
}

FrameStage Actor::getStatus() const {
    return this->status;
}

// Setters
void Actor::setLife(int life) {
    this->life = life;
}

void Actor::setSpeed(int speed) {
    this->speed = speed;
}

void Actor::setStrength(int strength) {
    this->strength = strength;
}

void Actor::setStatus(FrameStage status) {
    this->status = status;
}