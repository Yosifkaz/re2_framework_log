#pragma once
#include ".\ShootingGallery2TargetBehaviorStand.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2TargetBehaviorFly : public chainsaw::ShootingGallery2TargetBehaviorStand {
public:
    float _HeightOffset; // 0xac
    via::Joint* _Jnt; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
