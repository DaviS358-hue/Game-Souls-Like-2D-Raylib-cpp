//
// Created by santana on 27/12/2026.
//

#include "Animation.h"

Animation::Animation(int width, int height)
    : frameWidth(width), frameHeight(height) {}

void Animation::setClip(FrameStage stage, const AnimClip& clip) noexcept {
    this->clips[static_cast<std::size_t>(stage)] = clip;
}

const AnimClip& Animation::getClip(FrameStage stage) const noexcept {
    return this->clips[static_cast<std::size_t>(stage)];
}

int Animation::getWidth() const noexcept {
    return this->frameWidth;
}

int Animation::getHeight() const noexcept {
    return this->frameHeight;
}