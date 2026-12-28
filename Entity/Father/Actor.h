//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_ACTOR_H
#define ESTUDOSC_ACTOR_H

#include "raylib.h"
#include "../Animation/Animation.h"
#include "../Enum/FrameStage.h"

class Actor {
protected:
  int life,  strength, positionX, positionY, velocityx, velocity;
  FrameStage status;
  Animation stage;
  Texture2D texture2_d_;
  bool isGraunded = false;


  Actor(int life, int velocityX, int velocityY, int strength, int positionX, int positionY, FrameStage frame_stage, const Animation& stage);
  Rectangle update(Animation& animation,  const AnimClip& clip);

public:
  virtual ~Actor() = default;

  virtual void draw() = 0;

  virtual void move() = 0;
  virtual void atack() = 0;
  virtual void takeDamage(int amount) = 0;


  // Getters
  int getPositionX() const;
  int getPositionY() const;
  int getLife() const;
  int getStrength() const;
  FrameStage getStatus() const;
  Texture2D getTexture2D() const;
  int getVelocityX() const;
  int getVelocityY() const;
  bool getIsGraunded() const;



  // Setters
  void setPositionX(int positionX);
  void setPositionY(int positionY);
  void setLife(int life);
  void setStrength(int strength);
  void setStatus(FrameStage status);
  void setTexture2D(Texture2D texture2_d_);
  void setVelocityX(int velocityX);
  void setVelocityY(int velocityY);
  void setIsGraunded(bool isGraunded);

};

#endif // ESTUDOSC_ACTOR_H