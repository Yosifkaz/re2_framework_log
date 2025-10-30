#pragma once
#include ".\ConditionBase.hpp"
#include "..\..\via\Range.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_Default : public chainsaw::character::ConditionBase {
public:
    class RangeTypes__ {
    }; // Size: 0x0

    class RangeTypes : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RangeType; // 0x10
    via::Range _Range; // 0x14
    char pad_2c[0x4];
    via::Range _AngleDeg; // 0x30
    char pad_48[0xc];
}; // Size: 0x54
#pragma pack(pop)
