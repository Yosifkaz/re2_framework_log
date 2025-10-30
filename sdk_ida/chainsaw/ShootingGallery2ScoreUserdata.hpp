#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShootingGallery2ScoreUserdata : public chainsaw::AppUserdataBase {
public:
    class TargetScore : public chainsaw::AppObjectBase {
    public:
        int32_t Target; // 0x10
        int32_t ScoreBody; // 0x14
        int32_t ScoreHead; // 0x18
    }; // Size: 0x1c

    class TargetScore__ {
    }; // Size: 0x0

    chainsaw::ShootingGallery2ScoreUserdata::TargetScore__* TargetScores; // 0x20
    int32_t ScoreMedal; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
