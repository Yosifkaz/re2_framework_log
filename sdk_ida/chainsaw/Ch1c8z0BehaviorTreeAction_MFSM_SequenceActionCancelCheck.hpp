#pragma once
#include ".\Ch1c8z0BehaviorTreeAction_TimingSpecificEvent.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_MFSM_SequenceActionCancelCheck : public chainsaw::Ch1c8z0BehaviorTreeAction_TimingSpecificEvent {
public:
    class TriggerMode__ {
    }; // Size: 0x0

    class DetectTrackType__ {
    }; // Size: 0x0

    class TriggerMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DetectTrackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TriggerModeType; // 0x68
    int32_t _DetectTrack; // 0x6c
    bool _IsFinishAction_k__BackingField; // 0x70
    char pad_71[0x3];
}; // Size: 0x74
#pragma pack(pop)
