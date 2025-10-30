#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_SoundTrigger : public chainsaw::BehaviorTreeActionBase {
public:
    class CheckFindStateType__ {
    }; // Size: 0x0

    class CheckFindStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _TriggerId; // 0x20
    int32_t _Timing; // 0x24
    int32_t _FindType; // 0x28
    int32_t probability; // 0x2c
    int32_t _LifeTime; // 0x30
    char pad_34[0x4];
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x38
}; // Size: 0x40
#pragma pack(pop)
