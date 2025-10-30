#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckNaviDirLeftRightJudge : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    class CheckDir__ {
    }; // Size: 0x0

    class CheckDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckDir; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
