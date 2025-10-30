#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_NavigationAdjust : public chainsaw::BehaviorTreeActionBase {
public:
    class ExecTiming__ {
    }; // Size: 0x0

    class ExecTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x20
    char pad_24[0x4];
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x28
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x30
    System::Guid _TrackTaskID; // 0x38
}; // Size: 0x58
#pragma pack(pop)
