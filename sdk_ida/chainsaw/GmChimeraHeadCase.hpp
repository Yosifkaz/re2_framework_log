#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::CommonCurve;
class chainsaw::GmOptionSleep;
class chainsaw::Timer;
class via::Joint;
class chainsaw::PortrayalSettings;
class chainsaw::FloatAnimationCounter;
#pragma pack(push, 1)
class chainsaw::GmChimeraHeadCase : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _OpenSec; // 0x80
    float _OpenWait; // 0x84
    chainsaw::CommonCurve* _OpenCurve; // 0x88
    System::String* _MoveJointName; // 0x90
    float _MoveY; // 0x98
    char pad_9c[0x4];
    System::String* _ItemJointName; // 0xa0
    int32_t _Routine; // 0xa8
    int32_t _Rno; // 0xac
    chainsaw::GmOptionSleep* _Sleep; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    chainsaw::FloatAnimationCounter* _OpenAnim; // 0xc0
    via::Joint* _MoveJoint; // 0xc8
    chainsaw::Timer* _WaitTimer; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
