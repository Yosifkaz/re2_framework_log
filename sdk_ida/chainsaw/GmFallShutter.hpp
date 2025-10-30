#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class Param;
class chainsaw::CustomManualMove;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::GmFallShutter : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _RoutineNo; // 0x84
    chainsaw::CheckFlagSettings::Param* _CheckFlagFall; // 0x88
    chainsaw::CheckFlagSettings::Param* _CheckFlagOpen; // 0x90
    chainsaw::CustomManualMove* _CMMove; // 0x98
    via::navigation::AIMapEffector* _NaviCut; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
