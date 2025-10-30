#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1f8z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeCondition_MFSM_CheckTurn : public chainsaw::Ch1f8z0BehaviorTreeCondition_MFSM_Base {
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
