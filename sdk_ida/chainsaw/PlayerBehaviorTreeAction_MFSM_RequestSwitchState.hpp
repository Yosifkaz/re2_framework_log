#pragma once
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RequestSwitchState : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    class StateType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x30
    bool SetValue; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)
