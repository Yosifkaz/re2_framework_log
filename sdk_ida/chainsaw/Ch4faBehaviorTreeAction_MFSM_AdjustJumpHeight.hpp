#pragma once
#include ".\Ch4faBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeAction_MFSM_AdjustJumpHeight : public chainsaw::Ch4faBehaviorTreeAction_MFSM_Base {
public:
    class AdjustType__ {
    }; // Size: 0x0

    class AdjustType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x78
#pragma pack(pop)
