#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckFSMCommonCounter : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    class CompareType__ {
    }; // Size: 0x0

    class CompareType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_3a[0x2];
    int32_t targetCounter; // 0x3c
    int32_t compareType; // 0x40
    int32_t value; // 0x44
}; // Size: 0x48
#pragma pack(pop)
