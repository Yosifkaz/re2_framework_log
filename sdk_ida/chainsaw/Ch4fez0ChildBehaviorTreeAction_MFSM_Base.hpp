#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch4fez0ChildBase;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    class CallTimingState__ {
    }; // Size: 0x0

    class CallTimingState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4fez0ChildBase* _Child; // 0x20
}; // Size: 0x28
#pragma pack(pop)
