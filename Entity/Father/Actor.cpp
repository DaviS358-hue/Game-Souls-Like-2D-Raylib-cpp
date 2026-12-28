//
// Created by santana on 27/12/2026.
//

#include "Actor.h"

Actor::Actor(int life, int speed, int strength, int positionX, int positionY,  FrameStage frame_stage, const Animation& stage)
    : life(life),
      speed(speed),
      strength(strength),
      positionX(positionX),
      positionY(positionY),
      status(frame_stage),
      stage(stage) {}

// Getters
int Actor::getPositionX() const { return this->positionX; }
int Actor::getPositionY() const { return this->positionY; }
int Actor::getLife() const { return this->life; }
int Actor::getSpeed() const { return this->speed; }
int Actor::getStrength() const { return this->strength; }
FrameStage Actor::getStatus() const { return this->status; }

// Setters
void Actor::setLife(int life) { this->life = life; }
void Actor::setSpeed(int speed) { this->speed = speed; }
void Actor::setStrength(int strength) { this->strength = strength; }
void Actor::setStatus(FrameStage status) { this->status = status; }
void Actor::setPositionX(int positionX) { this->positionX = positionX; }
void Actor::setPositionY(int positionY) { this->positionY = positionY; }