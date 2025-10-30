#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppObjectBase.hpp"
class System::UInt32__;
class chainsaw::WeaponID__;
class StratumBool__;
class System::String__;
#pragma pack(push, 1)
class chainsaw::GmLockWallUserdata : public chainsaw::AppUserdataBase {
public:
    class BreakParam : public chainsaw::AppObjectBase {
    public:
        int32_t _MaxHitPoint; // 0x10
        char pad_14[0x4];
        chainsaw::RuleStratum::StratumBool__* _ForceBreakRule; // 0x18
        chainsaw::RuleStratum::StratumBool__* _UnBreakRule; // 0x20
        System::String__* _DamagePortrayalKeys; // 0x28
        System::String__* _BreakPortrayalKeys; // 0x30
    }; // Size: 0x38

    class BreakParam__ {
    }; // Size: 0x0

    chainsaw::GmLockWallUserdata::BreakParam__* _BreakParamList; // 0x20
    bool _UseWeaponFilter; // 0x28
    char pad_29[0x7];
    chainsaw::WeaponID__* _WeaponFilter; // 0x30
    bool _UseAttackKeyNameHashFilter; // 0x38
    char pad_39[0x7];
    System::UInt32__* _AttackKeyNameHashFilter; // 0x40
    System::Nullable_1_System::Boolean_ _DirectionFilter; // 0x48
}; // Size: 0x5a
#pragma pack(pop)
