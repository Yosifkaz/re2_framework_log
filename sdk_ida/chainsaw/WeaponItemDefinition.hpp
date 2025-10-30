#pragma once
#include ".\ItemDefiniition.hpp"
class chainsaw::ItemID__;
#pragma pack(push, 1)
class chainsaw::WeaponItemDefinition : public chainsaw::ItemDefiniition {
public:
    int32_t _AmmoMax; // 0x38
    int32_t _AmmoCost; // 0x3c
    chainsaw::ItemID__* _UsableAmmoList; // 0x40
    chainsaw::ItemID__* _TradableWeaponList; // 0x48
}; // Size: 0x50
#pragma pack(pop)
