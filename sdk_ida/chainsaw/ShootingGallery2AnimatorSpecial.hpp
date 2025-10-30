#pragma once
#include ".\ShootingGallery2Animator.hpp"
class via::Transform;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2AnimatorSpecial : public chainsaw::ShootingGallery2Animator {
public:
    float _Dist; // 0x130
    char pad_134[0x4];
    via::Transform* _PosStart; // 0x138
    float _Cnt; // 0x140
    char pad_144[0x4];
}; // Size: 0x148
#pragma pack(pop)
