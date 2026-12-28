//
// Created by santana on 27/12/2026.
//

#include "Animation.h"

Animation::Animation(float width, float height)
    : frameWidth(width), frameHeight(height) {}

void Animation::setClip(FrameStage stage, const AnimClip& clip) noexcept {
    this->clips[static_cast<std::size_t>(stage)] = clip;
}

const AnimClip& Animation::getClip(FrameStage stage) const noexcept {
    return this->clips[static_cast<std::size_t>(stage)];
}

float Animation::getWidth() const noexcept {
    return this->frameWidth;
}

float Animation::getHeight() const noexcept {
    return this->frameHeight;
}

float Animation::getTimer() const noexcept {
    return this->timer;
}

float Animation::getCurrentFrame() const noexcept {
    return this->currentFrame;
}

void Animation::setTimer(float timer) noexcept {
    this->timer = timer;
}

void Animation::setCurrentFrame(float currentFrame) noexcept {
    this->currentFrame = currentFrame;
}