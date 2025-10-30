#pragma once
#include ".\Ch1c8z0BehaviorTreeAction_TimingSpecificEvent.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_KnifeReduce : public chainsaw::Ch1c8z0BehaviorTreeAction_TimingSpecificEvent {
public:
    class ReduceType__ {
    }; // Size: 0x0

    class ReduceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ReduceActionType; // 0x68
    int32_t _UniqueValue; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
