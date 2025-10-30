#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_Timer : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    class TimerType__ {
    }; // Size: 0x0

    class TimerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _Flag; // 0x78
}; // Size: 0x98
#pragma pack(pop)
