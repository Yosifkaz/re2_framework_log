#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeCondition_CheckHpRate : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class CompareType__ {
    }; // Size: 0x0

    class CompareType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    float _CheckRate; // 0x38
    uint32_t _CheckType; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
