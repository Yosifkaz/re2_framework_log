#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::WeaponID__;
#pragma pack(push, 1)
class chainsaw::GmWeaponTypeUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::WeaponID__* _WeaponIDs; // 0x20
}; // Size: 0x28
#pragma pack(pop)
