#pragma once
#include "..\System\Enum.hpp"
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_ActionTargetLeftRightJudge : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
