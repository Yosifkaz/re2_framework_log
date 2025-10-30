#pragma once
#include ".\EPVExpertBase.hpp"
class via::effect::script::Collision::ReLibEffectHitController;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class via::effect::script::EPVExpertExplosion : public via::effect::script::EPVExpertBase {
public:
    via::effect::script::Collision::ReLibEffectHitController* HitController; // 0x68
    via::physics::RequestSetCollider* RequestSetCollider; // 0x70
    bool IsOldExplode; // 0x78
    bool IsOldHit; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)
