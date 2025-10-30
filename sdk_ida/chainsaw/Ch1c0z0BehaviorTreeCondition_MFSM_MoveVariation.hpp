#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_MoveVariation : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    class VariationType__ {
    }; // Size: 0x0

    class VariationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_3a[0x2];
    int32_t type; // 0x3c
    float nearJudgeDist; // 0x40
}; // Size: 0x44
#pragma pack(pop)
