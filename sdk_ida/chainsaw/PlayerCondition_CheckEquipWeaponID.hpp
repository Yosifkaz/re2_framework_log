#pragma once
#include ".\PlayerConditionBase.hpp"
class chainsaw::WeaponID__;
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckEquipWeaponID : public chainsaw::PlayerConditionBase {
public:
    chainsaw::WeaponID__* _CheckWeaponIdList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
