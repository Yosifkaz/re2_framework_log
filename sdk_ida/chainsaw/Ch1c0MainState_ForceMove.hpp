#pragma once
#include ".\Ch1c0MainStateBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyStateUnit__;
#pragma pack(push, 1)
class chainsaw::Ch1c0MainState_ForceMove : public chainsaw::Ch1c0MainStateBase {
public:
    class SubState__ {
    }; // Size: 0x0

    class SubState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyStateUnit__* _SubStateTable_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
