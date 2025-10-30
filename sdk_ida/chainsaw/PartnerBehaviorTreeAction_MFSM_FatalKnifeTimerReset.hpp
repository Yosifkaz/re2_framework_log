#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_FatalKnifeTimerReset : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class ResetTiming__ {
    }; // Size: 0x0

    class ResetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x30
}; // Size: 0x34
#pragma pack(pop)
