#pragma once
#include ".\Ch1c0MainState_ForceMove.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyStateUnit__;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0MainState_ForceMove : public chainsaw::Ch1c0MainState_ForceMove {
public:
    class UniqueSubState__ {
    }; // Size: 0x0

    class UniqueSubState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyStateUnit__* _SubStateTable_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
