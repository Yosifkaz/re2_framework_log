#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_EndBowHoldArm : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x30
#pragma pack(pop)
