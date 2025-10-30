#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::MeleeAttackTypeTracks : public chainsaw::AppTracksBase {
public:
    bool _Change; // 0x14
    char pad_15[0x3];
    uint32_t _AttackType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
