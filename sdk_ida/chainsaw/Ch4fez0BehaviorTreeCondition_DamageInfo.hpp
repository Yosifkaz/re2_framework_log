#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch4fez0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeCondition_DamageInfo : public chainsaw::Ch4fez0BehaviorTreeCondition_MFSM_Base {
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
