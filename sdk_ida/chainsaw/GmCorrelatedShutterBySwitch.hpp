#pragma once
#include "..\System\Enum.hpp"
#include ".\GmCorrelatedShutter.hpp"
class chainsaw::GmOptionDoorLock;
#pragma pack(push, 1)
class chainsaw::GmCorrelatedShutterBySwitch : public chainsaw::GmCorrelatedShutter {
public:
    class StepType__ {
    }; // Size: 0x0

    class SubStepType__ {
    }; // Size: 0x0

    class StepType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SubStepType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _MoveTimeMax; // 0x1a8
    float _CloseMoveTimeMax; // 0x1ac
    chainsaw::GmOptionDoorLock* _LockOption; // 0x1b0
    int32_t _Step; // 0x1b8
    int32_t _SubStep; // 0x1bc
    float _OpenRatio; // 0x1c0
    float _EaseTime; // 0x1c4
}; // Size: 0x1c8
#pragma pack(pop)
