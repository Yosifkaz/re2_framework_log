#pragma once
#include ".\Ch1d1z1BodyUpdater.hpp"
class chainsaw::CharacterBodyHitDriver;
class chainsaw::EnemyDeadEraseDriver;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BodyUpdater_Mercenaries : public chainsaw::Ch1d1z1BodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x430
    chainsaw::EnemyDeadEraseDriver* _DeadEraseDriver_k__BackingField; // 0x438
    bool _IsAddRefMotionBankAttacher; // 0x440
    char pad_441[0x7];
}; // Size: 0x448
#pragma pack(pop)
