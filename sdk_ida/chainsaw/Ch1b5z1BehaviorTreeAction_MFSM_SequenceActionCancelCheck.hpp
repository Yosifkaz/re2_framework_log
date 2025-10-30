#pragma once
#include ".\Ch1b5z1BehaviorTreeAction_TimingSpecificEvent.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BehaviorTreeAction_MFSM_SequenceActionCancelCheck : public chainsaw::Ch1b5z1BehaviorTreeAction_TimingSpecificEvent {
public:
    class TriggerMode__ {
    }; // Size: 0x0

    class TriggerMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TriggerModeType; // 0x68
    bool _IsFinishAction_k__BackingField; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)
