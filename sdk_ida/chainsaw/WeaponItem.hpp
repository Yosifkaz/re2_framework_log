#pragma once
#include ".\Item.hpp"
class chainsaw::WeaponItemDefinition;
class chainsaw::CustomLevelInWeapon;
class chainsaw::WeaponPartsCustom;
#pragma pack(push, 1)
class chainsaw::WeaponItem : public chainsaw::Item {
public:
    chainsaw::WeaponItemDefinition* __DefaultWeaponDefine_k__BackingField; // 0x38
    int32_t _CurrentAmmo; // 0x40
    int32_t _CurrentAmmoCount; // 0x44
    int32_t _CurrentTacticalAmmoCount; // 0x48
    char pad_4c[0x4];
    chainsaw::WeaponPartsCustom* _CurrentWeaponPartsCustom; // 0x50
    chainsaw::CustomLevelInWeapon* _CustomLevelInWeapon; // 0x58
    int32_t _LimitBreakCustomPattern; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
