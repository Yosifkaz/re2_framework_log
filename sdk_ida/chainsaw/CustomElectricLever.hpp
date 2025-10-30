#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmLever;
class chainsaw::PortrayalSettings;
class via::motion::MotionFsm2;
class chainsaw::CustomManualMove;
class chainsaw::GmElectricDynamo;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::CustomElectricLever : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmLever* _Lever; // 0x50
    via::motion::MotionFsm2* _LeverFsm; // 0x58
    chainsaw::CustomManualMove* _Shutter; // 0x60
    chainsaw::GmElectricDynamo* _Dynamo; // 0x68
    chainsaw::PortrayalSettings* _Port; // 0x70
    via::navigation::AIMapEffector* _NaviCut; // 0x78
    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    float _ShutterLimitDistance; // 0x88
    bool _OldGmFlag; // 0x8c
    char pad_8d[0x3];
}; // Size: 0x90
#pragma pack(pop)
