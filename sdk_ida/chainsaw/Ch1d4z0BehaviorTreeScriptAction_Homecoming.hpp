#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::Ch1d4z0Context;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeScriptAction_Homecoming : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x20
    chainsaw::Ch1d4z0Context* _Context; // 0x28
    int32_t _CurrentState; // 0x30
    char pad_34[0xc];
    via::vec3 _TargetPosition; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
