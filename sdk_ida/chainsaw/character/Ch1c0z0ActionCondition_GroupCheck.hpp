#pragma once
#include ".\ConditionBase.hpp"
#include "..\..\via\Range.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z0ActionCondition_GroupCheck : public chainsaw::character::ConditionBase {
public:
    class GatherCheckType__ {
    }; // Size: 0x0

    class GatherCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool GatherTypeCheck; // 0x10
    char pad_11[0x3];
    int32_t GatherType; // 0x14
    bool BypassedMoveFinishCheck; // 0x18
    bool CheckDistance; // 0x19
    char pad_1a[0x2];
    int32_t _RangeType; // 0x1c
    via::Range _Range; // 0x20
    int32_t _CheckGroupCompare; // 0x38
    int32_t _CheckGroupCount; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
