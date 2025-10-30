#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ShootingGallery2Unit__;
class chainsaw::ItemID__;
class chainsaw::ShootingGallery2StageItemUserdata;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2StageUserdata : public chainsaw::AppUserdataBase {
public:
    class Wave : public chainsaw::AppObjectBase {
    public:
        float Time; // 0x10
        bool ForceWait; // 0x14
        bool OpenWall; // 0x15
        bool Rush; // 0x16
        bool Bonus; // 0x17
        chainsaw::ShootingGallery2Unit__* Units; // 0x18
        int32_t _Index_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Wave__ {
    }; // Size: 0x0

    class Result : public chainsaw::AppObjectBase {
    public:
        int32_t MinScore; // 0x10
        char pad_14[0x4];
        chainsaw::ItemID__* Item1st; // 0x18
    }; // Size: 0x20

    class Result__ {
    }; // Size: 0x0

    class Rating : public chainsaw::AppObjectBase {
    public:
        int32_t MinScore; // 0x10
    }; // Size: 0x14

    class Rating__ {
    }; // Size: 0x0

    chainsaw::ShootingGallery2StageUserdata::Wave__* Waves; // 0x20
    int32_t BonusGuideNum; // 0x28
    char pad_2c[0x4];
    chainsaw::ShootingGallery2StageItemUserdata* _ItemDatas; // 0x30
    chainsaw::ShootingGallery2StageUserdata::Result__* Results; // 0x38
    int32_t ResultExtraStep; // 0x40
    char pad_44[0x4];
    chainsaw::ItemID__* ExtraStepResults; // 0x48
    chainsaw::ShootingGallery2StageUserdata::Rating__* Ratings; // 0x50
    chainsaw::ItemID__* MedalAllResult; // 0x58
}; // Size: 0x60
#pragma pack(pop)
