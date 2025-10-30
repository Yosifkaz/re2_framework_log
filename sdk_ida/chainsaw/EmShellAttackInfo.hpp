#pragma once
#include ".\ShellBaseAttackInfo.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellAttackInfo : public chainsaw::ShellBaseAttackInfo {
public:
    float _ColliderRadius; // 0x40
    float _CriticalRate; // 0x44
    int32_t _TerrainHitSoundType; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
