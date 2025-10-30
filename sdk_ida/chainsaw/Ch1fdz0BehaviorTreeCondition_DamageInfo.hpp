#pragma once
#include ".\Ch1fdz0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1fdz0BehaviorTreeCondition_DamageInfo : public chainsaw::Ch1fdz0BehaviorTreeCondition_MFSM_Base {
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
