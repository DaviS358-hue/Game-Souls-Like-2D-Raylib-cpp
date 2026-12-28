//
// Created by santana on 27/12/2026.
//

#include "Actor.h"

Actor::Actor(int life, int velocityX, int velocityY, int strength, int positionX, int positionY,  FrameStage frame_stage, const Animation& stage)
    : life(life),
      velocityx(velocityX),
      velocity(velocityY),
      strength(strength),
      positionX(positionX),
      positionY(positionY),
      status(frame_stage),
      stage(stage) {}

// Getters
int Actor::getPositionX() const { return this->positionX; }
int Actor::getPositionY() const { return this->positionY; }
int Actor::getLife() const { return this->life; }
int Actor::getVelocityX() const { return this->velocityx; }
int Actor::getVelocityY() const { return this->velocity; }
int Actor::getStrength() const { return this->strength; }
FrameStage Actor::getStatus() const { return this->status; }
Texture2D Actor::getTexture2D() const { return this->texture2_d_; }
bool Actor::getIsGraunded() const { return this->isGraunded; }


// Setters
void Actor::setLife(int life) { this->life = life; }
void Actor::setVelocityX(int velocityX) { this->velocityx = velocityX; }
void Actor::setVelocityY(int velocityY) { this->velocity = velocityY; }
void Actor::setStrength(int strength) { this->strength = strength; }
void Actor::setStatus(FrameStage status) { this->status = status; }
void Actor::setPositionX(int positionX) { this->positionX = positionX; }
void Actor::setPositionY(int positionY) { this->positionY = positionY; }
void Actor::setTexture2D(Texture2D texture2_d_) { this->texture2_d_ = texture2_d_; }
void Actor::setIsGraunded(bool isGraunded) { this->isGraunded = isGraunded; }

Rectangle Actor::update(Animation& animation,  const AnimClip& clip) {
    float timer = animation.getTimer() + GetFrameTime();
    float currentFrame = animation.getCurrentFrame();
    float totalFrames = static_cast<float>(clip.totalFrames);

    while (timer >= clip.frameTime) {
        timer -= clip.frameTime;
        currentFrame += 1.0f;

        if (currentFrame >= totalFrames) {
            if (clip.loop) {
                currentFrame = 0.0f;
            } else {
                currentFrame = totalFrames - 1.0f;
            }
        }
    }

    animation.setTimer(timer);
    animation.setCurrentFrame(currentFrame);

    return Rectangle{
        currentFrame * animation.getWidth(),
        static_cast<float>(clip.row) * animation.getHeight(),
        animation.getWidth(),
        animation.getHeight()
    };
}
