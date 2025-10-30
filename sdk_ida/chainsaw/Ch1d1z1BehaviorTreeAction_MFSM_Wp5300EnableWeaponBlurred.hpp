#pragma once
#include ".\Ch1d1z1BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeAction_MFSM_Wp5300EnableWeaponBlurred : public chainsaw::Ch1d1z1BehaviorTreeAction_MFSM_Base {
public:
    class SetTiming__ {
    }; // Size: 0x0

    class SetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x50
#pragma pack(pop)
