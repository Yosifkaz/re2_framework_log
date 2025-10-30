#pragma once
#include ".\GmCommonFsmCondition_Base.hpp"
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::GmCommonFsmCondition_Ch1c0CheckWeapon : public chainsaw::GmCommonFsmCondition_Base {
public:
    bool _UseWeaponType; // 0x40
    char pad_41[0x3];
    uint32_t _WeaponType; // 0x44
    bool _CheckShield; // 0x48
    char pad_49[0x7];
    chainsaw::EnemyBaseContext* _Target; // 0x50
}; // Size: 0x58
#pragma pack(pop)
