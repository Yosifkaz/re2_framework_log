#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmBase;
class chainsaw::AIMapEffectorApplier;
class Work;
#pragma pack(push, 1)
class chainsaw::CustomGmBreakBuildingShutter : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmBase* _Parent; // 0x50
    chainsaw::GmBase* _Self; // 0x58
    chainsaw::AIMapEffectorApplier* _EffectorApplier; // 0x60
    chainsaw::AIMapEffectorApplier::Work* _EffWork; // 0x68
    int32_t _Routine; // 0x70
    int32_t _Rno; // 0x74
}; // Size: 0x78
#pragma pack(pop)
