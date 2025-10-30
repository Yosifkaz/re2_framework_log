#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::HitPoint : public chainsaw::AppObjectBase {
public:
    int32_t _DefaultHitPoint_k__BackingField; // 0x10
    int32_t _CurrentHitPoint_k__BackingField; // 0x14
    bool _Invincible_k__BackingField; // 0x18
    bool _NoDamage_k__BackingField; // 0x19
    bool _NoDeath_k__BackingField; // 0x1a
    bool _Immortal_k__BackingField; // 0x1b
    bool _IsHPChanged_k__BackingField; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
