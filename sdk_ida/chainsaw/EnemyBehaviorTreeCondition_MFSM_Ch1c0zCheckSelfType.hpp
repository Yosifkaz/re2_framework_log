#pragma once
#include "..\System\Enum.hpp"
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Ch1c0zCheckSelfType : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    class Ch1c0Type__ {
    }; // Size: 0x0

    class Ch1c0Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t checkType; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
