#pragma once
#include ".\Ch1d0z0BodyUpdater.hpp"
class chainsaw::CharacterBodyHitDriver;
class chainsaw::EnemyDeadEraseDriver;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0BodyUpdater_Mercenaries : public chainsaw::Ch1d0z0BodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x490
    chainsaw::EnemyDeadEraseDriver* _DeadEraseDriver_k__BackingField; // 0x498
    bool _IsAddRefMotionBankAttacher; // 0x4a0
    char pad_4a1[0x7];
}; // Size: 0x4a8
#pragma pack(pop)
