#pragma once
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\Ch4fez0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeCondition_MFSM_CheckTurn : public chainsaw::Ch4fez0BehaviorTreeCondition_MFSM_Base {
public:
    class TurnCheckType__ {
    }; // Size: 0x0

    class TurnCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Range _AngleDeg; // 0x38
}; // Size: 0x50
#pragma pack(pop)
