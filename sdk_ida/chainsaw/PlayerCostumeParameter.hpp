#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::WeaponMountUserdata;
class chainsaw::PlayerActingSettingsUserData;
class chainsaw::CostumeDynamicMotionUserData;
#pragma pack(push, 1)
class chainsaw::PlayerCostumeParameter : public chainsaw::AppObjectBase {
public:
    chainsaw::WeaponMountUserdata* _WeaponMountUserdata; // 0x10
    chainsaw::PlayerActingSettingsUserData* _ActingSettingsUserdata; // 0x18
    chainsaw::CostumeDynamicMotionUserData* _CostumeDynamicMotionUserdata; // 0x20
}; // Size: 0x28
#pragma pack(pop)
