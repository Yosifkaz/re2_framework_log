#pragma once
#include ".\ShellBase.hpp"
class via::physics::Collidable;
#pragma pack(push, 1)
class chainsaw::GmActorBulletShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    bool _IsReticleFitted_k__BackingField; // 0x190
    char pad_191[0x3];
    float _ReticleFitPoint_k__BackingField; // 0x194
    bool _IsCritical_k__BackingField; // 0x198
    char pad_199[0x7];
    via::physics::Collidable* _Collidable_k__BackingField; // 0x1a0
}; // Size: 0x1a8
#pragma pack(pop)
