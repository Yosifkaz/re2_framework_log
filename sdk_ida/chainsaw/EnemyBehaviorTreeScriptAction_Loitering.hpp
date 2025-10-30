#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeScriptAction_Loitering : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x20
    int32_t _CurrentState; // 0x28
    char pad_2c[0x4];
    chainsaw::Timer* _WaitTimer; // 0x30
}; // Size: 0x38
#pragma pack(pop)
