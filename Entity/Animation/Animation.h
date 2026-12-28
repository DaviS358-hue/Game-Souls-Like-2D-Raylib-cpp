#ifndef ESTUDOSC_ANIMATION_H
#define ESTUDOSC_ANIMATION_H

#include <array>
#include <cstddef>


#include "AnimClip.h"
#include "../Enum/FrameStage.h"


class Animation {

    float frameWidth;
    float frameHeight;
    float timer = 0.0f;
    float currentFrame = 0.0f;
    std::array<AnimClip, static_cast<std::size_t>(FrameStage::Count)> clips{};

public:
    Animation(float width, float height);

    void setClip(FrameStage stage, const AnimClip& clip) noexcept;
    const AnimClip& getClip(FrameStage stage) const noexcept;

    float getWidth() const noexcept;
    float getHeight() const noexcept;
    float getTimer() const noexcept ;
    float getCurrentFrame() const noexcept ;

    void setTimer(float timer) noexcept;
    void setCurrentFrame(float currentFrame) noexcept;
};

#endif //ESTUDOSC_ANIMATION_H