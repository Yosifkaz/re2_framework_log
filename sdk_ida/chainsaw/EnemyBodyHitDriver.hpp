#pragma once
#include ".\CharacterBodyHitDriver.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBodyHitDriver : public chainsaw::CharacterBodyHitDriver {
public:
    chainsaw::EnemyBodyUpdater* _Body_k__BackingField; // 0xa0
    bool _UseCriticalResist_k__BackingField; // 0xa8
    char pad_a9[0x3];
    float _CriticalResistRate_k__BackingField; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
