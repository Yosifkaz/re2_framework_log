#pragma once
#include ".\Gun.hpp"
class chainsaw::GimmickWeaponParamUserdata;
#pragma pack(push, 1)
class chainsaw::GmMiniAutoTurretGun : public chainsaw::Gun {
public:
    chainsaw::GimmickWeaponParamUserdata* _WeaponParam; // 0x1e0
}; // Size: 0x1e8
#pragma pack(pop)
