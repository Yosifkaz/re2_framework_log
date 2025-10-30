#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\ShootingGallery2TargetBehaviorStand.hpp"
#pragma pack(push, 1)
class chainsaw::ShootingGallery2TargetBehaviorRotate : public chainsaw::ShootingGallery2TargetBehaviorStand {
public:
    float _RotateSpeed; // 0xac
    float _RotateY; // 0xb0
    System::Nullable_1_System::Single_ _HitDot; // 0xb4
}; // Size: 0xcc
#pragma pack(pop)
