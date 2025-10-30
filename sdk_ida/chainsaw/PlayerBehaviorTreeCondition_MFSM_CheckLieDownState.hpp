#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckLieDownState : public chainsaw::BehaviorTreeConditionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckState; // 0x30
    char pad_34[0x4];
    via::Joint* _HipJoint; // 0x38
}; // Size: 0x40
#pragma pack(pop)
