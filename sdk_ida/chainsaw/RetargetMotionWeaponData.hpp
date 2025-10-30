#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RetargetMotionWeaponData : public chainsaw::AppObjectBase {
public:
    int32_t _WeaponID; // 0x10
    uint32_t _BankID; // 0x14
    uint32_t _MotionID; // 0x18
    uint32_t _DisableFeatureGroup; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
