#pragma once
#include ".\Ch4faz0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::ch4faz0BehaviorTreeAction_MFSM_CheckWall : public chainsaw::Ch4faz0BehaviorTreeAction_MFSM_Base {
public:
    class MoveType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x78
#pragma pack(pop)
