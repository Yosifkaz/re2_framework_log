#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class Param;
class Param;
#pragma pack(push, 1)
class chainsaw::GmBreakWallUserdata : public chainsaw::AppUserdataBase {
public:
    class WeaponSpecificDamageParam : public via::clr::ManagedObject {
    public:
        int32_t _WeaponID; // 0x10
        float _DamageRate; // 0x14
        bool _AcrossBreakTier; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class WeaponSpecificDamageParam__ {
    }; // Size: 0x0

    int32_t _WallMaxHP; // 0x20
    int32_t _Wall1stBreakHP; // 0x24
    int32_t _Wall2ndBreakHP; // 0x28
    char pad_2c[0x4];
    chainsaw::SetFlagSettings::Param* _Wall1stBreakSetFlag; // 0x30
    chainsaw::SetFlagSettings::Param* _Wall2ndBreakSetFlag; // 0x38
    chainsaw::SetFlagSettings::Param* _WallBreakDownSetFlag; // 0x40
    chainsaw::CheckFlagSettings::Param* _BreakWallNormCheckFlag; // 0x48
    int32_t _TotalWallDamageToCancelBreakWallNormCheckFlag; // 0x50
    char pad_54[0x4];
    chainsaw::GmBreakWallUserdata::WeaponSpecificDamageParam__* _WeaponSpecificDamageParams; // 0x58
}; // Size: 0x60
#pragma pack(pop)
