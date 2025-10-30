#pragma once
#include ".\Ch1c0Shield.hpp"
#include "..\System\Enum.hpp"
class DamageInfo;
class System::Int32__;
class chainsaw::EmShellCh1c0z0WoodShieldGenerator;
#pragma pack(push, 1)
class chainsaw::Ch1c0WoodShield : public chainsaw::Ch1c0Shield {
public:
    class PartsDamageState__ {
    }; // Size: 0x0

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    class PartsID__ {
    }; // Size: 0x0

    class PartsID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PartsDamageState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _AllBreakPartsNum; // 0x100
    int32_t _PartsHitPoint; // 0x104
    float _ShotGunDamageRate; // 0x108
    char pad_10c[0x4];
    System::Int32__* ArrowCountForParts; // 0x110
    chainsaw::EmShellCh1c0z0WoodShieldGenerator* _PartsGenerator; // 0x118
    chainsaw::HitController::DamageInfo* _ReservedAllBreakInfo; // 0x120
    System::Int32__* _CurrentPartsDamagePointList_k__BackingField; // 0x128
    chainsaw::Ch1c0WoodShield::PartsDamageState__* _CurrentPartsDamageStateList_k__BackingField; // 0x130
    uint32_t _LastDamageAttackID_k__BackingField; // 0x138
    uint32_t _StickedWp4600MineAttackID_k__BackingField; // 0x13c
}; // Size: 0x140
#pragma pack(pop)
