#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_TimingSpecificEvent.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_CommonCounterOperation : public chainsaw::Ch1c0z0BehaviorTreeAction_TimingSpecificEvent {
public:
    class OperationType__ {
    }; // Size: 0x0

    class OperationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x48
#pragma pack(pop)
