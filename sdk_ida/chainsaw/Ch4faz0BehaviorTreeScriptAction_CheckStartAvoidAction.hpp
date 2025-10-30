#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch4faz0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz0BehaviorTreeScriptAction_CheckStartAvoidAction : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4faz0HeadUpdater* _HeadUpdater; // 0x20
}; // Size: 0x28
#pragma pack(pop)
