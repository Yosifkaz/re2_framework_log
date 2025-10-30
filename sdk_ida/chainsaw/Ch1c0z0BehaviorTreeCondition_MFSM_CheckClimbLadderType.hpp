#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckClimbLadderType : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    class LadderType__ {
    }; // Size: 0x0

    class LadderType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_3a[0x2];
    int32_t _CheckLadderType; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
