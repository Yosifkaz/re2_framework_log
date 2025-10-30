#pragma once
#include ".\EnemyStateDriver.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyStateUnit__;
#pragma pack(push, 1)
class chainsaw::Ch1c0StateDriverCommon : public chainsaw::EnemyStateDriver {
public:
    class MainState__ {
    }; // Size: 0x0

    class MainState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyStateUnit__* _StateTable_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
