#pragma once
#include ".\ShootingGallery2TargetBehaviorCommon.hpp"
#pragma pack(push, 1)
class chainsaw::ShootingGallery2TargetBehaviorStand : public chainsaw::ShootingGallery2TargetBehaviorCommon {
public:
    float _AngleDown; // 0x98
    float _AngleStand; // 0x9c
    float _Cnt; // 0xa0
    float _RotateXOld; // 0xa4
    float _RotateX; // 0xa8
}; // Size: 0xac
#pragma pack(pop)
