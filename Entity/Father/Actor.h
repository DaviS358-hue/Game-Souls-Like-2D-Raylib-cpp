//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_ACTOR_H
#define ESTUDOSC_ACTOR_H

enum class FrameStage;

class Actor {
protected:
  int life;
  int speed;
  int strength;
  FrameStage status;


  Actor(int life, int speed, int strength);
  ~Actor() = default;

  virtual void move() = 0;
  virtual void atack() = 0 ;
  virtual void takeDamage(int amount) = 0;


  // Getters
  int getLife() const;
  int getSpeed() const;
  int getStrength() const;
  FrameStage getStatus() const;

  // Setters
  void setLife(int life);
  void setSpeed(int speed);
  void setStrength(int strength);
  void setStatus(FrameStage status);
};

#endif // ESTUDOSC_ACTOR_H