#pragma once
#include ".\Ch7k0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeCondition_MFSM_CheckClimbLadderType : public chainsaw::Ch7k0z0BehaviorTreeCondition_MFSM_Base {
public:
    class LadderType__ {
    }; // Size: 0x0

    class LadderType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckLadderType; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
