#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_SetParent : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    class ExecTimingType__ {
    }; // Size: 0x0

    class ExecTimingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CrewType; // 0x58
    int32_t _Type; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
