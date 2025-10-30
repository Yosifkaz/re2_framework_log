#pragma once
#include "..\..\System\Nullable_1_via\Float2_.hpp"
#include "..\..\via\Range.hpp"
#include ".\ActionCondition_Default.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackDefault : public chainsaw::character::ActionCondition_Default {
public:
    class HPCheckTarget__ {
    }; // Size: 0x0

    class HPCheckType__ {
    }; // Size: 0x0

    class HPCheckTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HPCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _RayCheckIntervalSec; // 0x54
    float _RayCheckOffsetY; // 0x58
    System::Nullable_1_via::Float2_ _RayCheckOffsetY_High; // 0x5c
    via::Range _HPCheckRange; // 0x88
}; // Size: 0xa0
#pragma pack(pop)
