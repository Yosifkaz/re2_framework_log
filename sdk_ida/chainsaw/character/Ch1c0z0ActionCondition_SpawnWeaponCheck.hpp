#pragma once
#include ".\ConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z0ActionCondition_SpawnWeaponCheck : public chainsaw::character::ConditionBase {
public:
    bool _IsMotionBankTypeCheck; // 0x10
    char pad_11[0x3];
    int32_t _CheckWeapon; // 0x14
    uint32_t _MotionBankType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
