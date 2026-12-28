#ifndef ESTUDOSC_ANIMATION_H
#define ESTUDOSC_ANIMATION_H

#include <array>
#include <cstddef>


#include "AnimClip.h"
#include "../Enum/FrameStage.h"


class Animation {

    int frameWidth;
    int frameHeight;
    std::array<AnimClip, static_cast<std::size_t>(FrameStage::Count)> clips{};

public:
    Animation(int width, int height);

    void setClip(FrameStage stage, const AnimClip& clip) noexcept;
    const AnimClip& getClip(FrameStage stage) const noexcept;

    int getWidth() const noexcept;
    int getHeight() const noexcept;
};

#endif //ESTUDOSC_ANIMATION_H