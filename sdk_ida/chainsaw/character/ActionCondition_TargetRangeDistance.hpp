#pragma once
#include ".\ConditionBase.hpp"
#include "..\..\via\Range.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_TargetRangeDistance : public chainsaw::character::ConditionBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x10
    via::Range _RangeDistance; // 0x14
}; // Size: 0x2c
#pragma pack(pop)
