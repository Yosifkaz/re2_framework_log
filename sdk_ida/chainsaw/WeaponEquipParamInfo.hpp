#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::WeaponEquipParam;
class chainsaw::WeaponEquipUniqueParam__;
#pragma pack(push, 1)
class chainsaw::WeaponEquipParamInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::WeaponEquipParam* _Param; // 0x10
    chainsaw::WeaponEquipUniqueParam__* _UniqueParam; // 0x18
}; // Size: 0x20
#pragma pack(pop)
