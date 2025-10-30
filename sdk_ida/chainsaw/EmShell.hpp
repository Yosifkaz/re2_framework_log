#pragma once
#include ".\ShellBase.hpp"
class via::physics::Collidable;
class chainsaw::ArmorParryEffect;
#pragma pack(push, 1)
class chainsaw::EmShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    bool _IsCritical_k__BackingField; // 0x190
    char pad_191[0x7];
    via::physics::Collidable* _Collidable_k__BackingField; // 0x198
    uint32_t _AttackKeyHashID_k__BackingField; // 0x1a0
    bool _IsUseActTiming; // 0x1a4
    char pad_1a5[0x3];
    float _ActTimingDistance; // 0x1a8
    bool _IsParried; // 0x1ac
    char pad_1ad[0x3];
    chainsaw::ArmorParryEffect* _ArmorParryEffect_k__BackingField; // 0x1b0
}; // Size: 0x1b8
#pragma pack(pop)
