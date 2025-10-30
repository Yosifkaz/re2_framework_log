#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::Ch4f9z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeScriptAction_GotoGate : public chainsaw::AppBehaviorTreeScriptActionBase {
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
    via::vec3 _TargetPosition; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
