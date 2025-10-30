#pragma once
#include "..\System\Enum.hpp"
#include "motionSequenceTrigger\ReliableTriggerActionBase.hpp"
class System::Type;
class chainsaw::Ch1c0ContextCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_ContinuousAttackCanselCheck : public chainsaw::motionSequenceTrigger::ReliableTriggerActionBase {
public:
    class CheckState__ {
    }; // Size: 0x0

    class CheckState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* UniqueCheckTriggerType; // 0x70
    chainsaw::Ch1c0ContextCommon* ch1c0Context; // 0x78
    int32_t checkState; // 0x80
    bool isActionEnd; // 0x84
    char pad_85[0x3];
}; // Size: 0x88
#pragma pack(pop)
