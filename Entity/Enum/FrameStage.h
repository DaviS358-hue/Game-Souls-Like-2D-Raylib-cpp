#ifndef ESTUDOSC_FRAMESTAGE_H
#define ESTUDOSC_FRAMESTAGE_H

#include <cstddef>

enum class FrameStage : std::size_t {
    Stop ,
    Running,
    Jump,
    Attacking,
    TakeDamage,
    Died,
    Count
};

#endif //ESTUDOSC_FRAMESTAGE_H