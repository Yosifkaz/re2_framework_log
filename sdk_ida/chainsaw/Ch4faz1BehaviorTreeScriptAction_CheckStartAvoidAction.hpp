#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::Ch4faz1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeScriptAction_CheckStartAvoidAction : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4faz1HeadUpdater* _HeadUpdater; // 0x20
}; // Size: 0x28
#pragma pack(pop)
