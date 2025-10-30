#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1d1z1BehaviorTreeAction_TimingSpecificEvent.hpp"
#pragma pack(push, 1)
class chainsaw::ch1d1z1BehaviorTreeAction_CommonCounterOperation : public chainsaw::Ch1d1z1BehaviorTreeAction_TimingSpecificEvent {
public:
    class OperationType__ {
    }; // Size: 0x0

    class OperationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsResetBeforeAddCounter; // 0x50
    char pad_51[0x3];
}; // Size: 0x54
#pragma pack(pop)
