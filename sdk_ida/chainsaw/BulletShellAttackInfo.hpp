#pragma once
#include ".\ShellBaseAttackInfo.hpp"
#pragma pack(push, 1)
class chainsaw::BulletShellAttackInfo : public chainsaw::ShellBaseAttackInfo {
public:
    float _ColliderRadius; // 0x40
    float _CriticalRate; // 0x44
    float _CriticalRate_Fit; // 0x48
    int32_t _TerrainHitSoundType; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
