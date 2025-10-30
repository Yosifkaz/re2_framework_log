#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterSpawnWaveGroup : public chainsaw::AppBehaviorBase {
public:
    float _HitPointRate; // 0x50
    float _WinceResistRate; // 0x54
    float _StoppingResistRate; // 0x58
}; // Size: 0x5c
#pragma pack(pop)
