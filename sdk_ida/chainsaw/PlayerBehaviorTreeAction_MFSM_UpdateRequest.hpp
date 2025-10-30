#pragma once
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_UpdateRequest : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class ProcTiming__ {
    }; // Size: 0x0

    class StateType__ {
    }; // Size: 0x0

    class ProcTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Proc; // 0x30
    float ProcTime; // 0x34
    int32_t Type; // 0x38
    float NormalSpeed; // 0x3c
    float DangerSpeed; // 0x40
    float Timer; // 0x44
}; // Size: 0x48
#pragma pack(pop)
