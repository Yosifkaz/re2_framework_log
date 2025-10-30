#pragma once
#include ".\Ch1c0z2BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2BehaviorTreeAction_MFSM_SetFirstRPGShotTimer : public chainsaw::Ch1c0z2BehaviorTreeAction_CommonBase {
public:
    class TimerCountType__ {
    }; // Size: 0x0

    class TimerCountType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TimerType; // 0x28
    char pad_2c[0x4];
    chainsaw::Timer* _CountTimer_k__BackingField; // 0x30
    bool _IsCountedCompleted; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
