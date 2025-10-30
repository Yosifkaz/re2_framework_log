#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckTargetDirection : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Range _AngleDeg; // 0x38
    char pad_50[0xc];
}; // Size: 0x5c
#pragma pack(pop)
