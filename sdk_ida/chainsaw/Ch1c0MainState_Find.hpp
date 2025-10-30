#pragma once
#include ".\Ch1c0MainStateBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyStateUnit__;
#pragma pack(push, 1)
class chainsaw::Ch1c0MainState_Find : public chainsaw::Ch1c0MainStateBase {
public:
    class SubState__ {
    }; // Size: 0x0

    class StateMonitorState__ {
    }; // Size: 0x0

    class StateMonitorState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SubState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyStateUnit__* _SubStateTable_k__BackingField; // 0x38
    bool isGroupMember; // 0x40
    char pad_41[0x3];
    int32_t MonitorState; // 0x44
    int32_t _tacticsType_k__BackingField; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
