#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d6z0BehaviorTreeCondition_MFSM_DamageInfo : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class ReactionPartsType__ {
    }; // Size: 0x0

    class ReactionPartsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ReactionParts; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
