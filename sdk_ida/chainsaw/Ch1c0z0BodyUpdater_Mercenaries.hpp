#pragma once
#include ".\Ch1c0z0BodyUpdater.hpp"
class chainsaw::DampingFloat;
class chainsaw::Ch1c0z0EnemyMotionBankAttacher;
class chainsaw::CharacterBodyHitDriver;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BodyUpdater_Mercenaries : public chainsaw::Ch1c0z0BodyUpdater {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x700
    bool _IsAddRefMotionBankAttacher; // 0x708
    char pad_709[0x7];
    chainsaw::Ch1c0z0EnemyMotionBankAttacher* _Ch1c0z0EnemyMotionBankAttacher; // 0x710
    bool _IsPrevBurst; // 0x718
    char pad_719[0x7];
    chainsaw::DampingFloat* _Ch6i1LanceMeleeBlowMotionApplyRate; // 0x720
}; // Size: 0x728
#pragma pack(pop)
