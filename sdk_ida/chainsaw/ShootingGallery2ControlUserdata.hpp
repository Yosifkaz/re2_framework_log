#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ShootingGallery2AnimationUserdata__;
class chainsaw::ShootingGallery2StageUserdata__;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2ControlUserdata : public chainsaw::AppUserdataBase {
public:
    class TargetNum : public chainsaw::AppObjectBase {
    public:
        int32_t Target; // 0x10
        int32_t Num; // 0x14
    }; // Size: 0x18

    class TargetNum__ {
    }; // Size: 0x0

    int32_t GridW; // 0x20
    int32_t GridD; // 0x24
    float GridSizeW; // 0x28
    float GridSizeD; // 0x2c
    float BaseSpeedW; // 0x30
    float BaseSpeedD; // 0x34
    float BaseSpeedIdle; // 0x38
    char pad_3c[0x4];
    chainsaw::ShootingGallery2AnimationUserdata__* Animations; // 0x40
    chainsaw::ShootingGallery2StageUserdata__* Stages; // 0x48
    chainsaw::ShootingGallery2ControlUserdata::TargetNum__* TargetNums; // 0x50
    int32_t MedalNum; // 0x58
    float BonusWait; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
