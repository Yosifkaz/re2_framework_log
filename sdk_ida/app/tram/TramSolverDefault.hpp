#pragma once
#include ".\TramSolverBase.hpp"
class System::Boolean__;
class app::tram::TramData;
class app::tram::TramSolverDefault;
class System::Collections::Generic::List_1_app::tram::TramSolverDefault::DistanceInfo_;
#pragma pack(push, 1)
class app::tram::TramSolverDefault : public app::tram::TramSolverBase {
public:
    class DistanceInfo : public app::tram::TramSolverBase::FragmentTag {
    public:
        float PositionDist; // 0x20
        float SpeedDist; // 0x24
    }; // Size: 0x28

    class DistanceInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        app::tram::TramSolverDefault* __4__this; // 0x10
        app::tram::TramData* queryData; // 0x18
        app::tram::TramData* mirrorQueryData; // 0x20
        System::Boolean__* skipFlagPos; // 0x28
        System::Collections::Generic::List_1_app::tram::TramSolverDefault::DistanceInfo_* distanceList; // 0x30
    }; // Size: 0x38

    int32_t CandidateNum; // 0x40
}; // Size: 0x44
#pragma pack(pop)
