//
// Created by santana on 27/12/2026.
//

#ifndef ESTUDOSC_ANIMATIONCLIPE_H
#define ESTUDOSC_ANIMATIONCLIPE_H
#include <cstddef>

struct AnimClip {
    std::size_t totalFrames;
    float frameTime;
    int row;
    bool loop;
};
#endif //ESTUDOSC_ANIMATIONCLIPE_H