#pragma once
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeCondition_TargetAngle : public chainsaw::BehaviorTreeConditionBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class CheckType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x30
    int32_t _Type; // 0x34
    bool _UseSpineFront; // 0x38
    char pad_39[0x3];
    via::Range _AngleDeg; // 0x3c
    char pad_54[0x8];
}; // Size: 0x5c
#pragma pack(pop)
