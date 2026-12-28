//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_ACTOR_H
#define ESTUDOSC_ACTOR_H

#include "../Animation/Animation.h"
#include "../Enum/FrameStage.h"

class Actor {
protected:
  int life, speed, strength, positionX, positionY;
   FrameStage status;
  Animation stage;

  Actor(int life, int speed, int strength, int positionX, int positionY, FrameStage frame_stage, const Animation& stage);

public:
  virtual ~Actor() = default;

  virtual void draw() = 0;
  virtual void update() = 0;
  virtual void move() = 0;
  virtual void atack() = 0;
  virtual void takeDamage(int amount) = 0;

  // Getters
  int getPositionX() const;
  int getPositionY() const;
  int getLife() const;
  int getSpeed() const;
  int getStrength() const;
  FrameStage getStatus() const;

  // Setters
  void setPositionX(int positionX);
  void setPositionY(int positionY);
  void setLife(int life);
  void setSpeed(int speed);
  void setStrength(int strength);
  void setStatus(FrameStage status);
};

#endif // ESTUDOSC_ACTOR_H