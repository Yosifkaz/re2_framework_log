#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::navigation::AIMapEffector;
class via::GameObject;
class chainsaw::GmLever;
class chainsaw::GmOptionOpen;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::CustomSluiceLever : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmLever* _Lever; // 0x50
    via::GameObject* _Sluice; // 0x58
    via::motion::MotionFsm2* _MotFsm; // 0x60
    via::navigation::AIMapEffector* _NaviCut; // 0x68
    bool _OldGmFlag; // 0x70
    char pad_71[0x7];
    chainsaw::GmOptionOpen* _OptionOpen; // 0x78
    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
}; // Size: 0x88
#pragma pack(pop)
