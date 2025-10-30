#pragma once
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeCondition_MFSM_InRangeOfAngle : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x38
    via::Range _AngleDeg; // 0x3c
    char pad_54[0x8];
}; // Size: 0x5c
#pragma pack(pop)
