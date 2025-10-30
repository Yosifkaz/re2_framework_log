#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch8g5z0BehaviorTreeCondition_MoveType : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class TargetAction__ {
    }; // Size: 0x0

    class ConditionType__ {
    }; // Size: 0x0

    class TargetAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckTarget; // 0x38
    int32_t _CheckType; // 0x3c
    int32_t _Condition; // 0x40
}; // Size: 0x44
#pragma pack(pop)
