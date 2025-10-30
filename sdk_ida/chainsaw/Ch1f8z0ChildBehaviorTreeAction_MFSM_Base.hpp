#pragma once
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1f8z0ChildBase;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    class CallTimingState__ {
    }; // Size: 0x0

    class CallTimingState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1f8z0ChildBase* _Child; // 0x20
}; // Size: 0x28
#pragma pack(pop)
