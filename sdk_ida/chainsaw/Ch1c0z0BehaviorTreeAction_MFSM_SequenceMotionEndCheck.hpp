#pragma once
#include "..\System\Enum.hpp"
#include ".\EnemyCommonActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_SequenceMotionEndCheck : public chainsaw::EnemyCommonActionBase {
public:
    class TriggerType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool isTrigger; // 0x48
    bool finishAction; // 0x49
    char pad_4a[0x6];
}; // Size: 0x50
#pragma pack(pop)
