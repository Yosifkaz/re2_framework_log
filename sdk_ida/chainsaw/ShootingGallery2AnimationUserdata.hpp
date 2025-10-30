#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ShootingGallery2Move__;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2AnimationUserdata : public chainsaw::AppUserdataBase {
public:
    int32_t Type; // 0x20
    char pad_24[0x4];
    chainsaw::ShootingGallery2Move__* Moves; // 0x28
    bool Loop; // 0x30
    bool Rotation; // 0x31
    char pad_32[0x2];
    float HeightOffset; // 0x34
}; // Size: 0x38
#pragma pack(pop)
