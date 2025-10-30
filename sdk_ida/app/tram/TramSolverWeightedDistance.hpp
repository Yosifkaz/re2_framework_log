#pragma once
#include ".\TramSolverBase.hpp"
class app::tram::TramSolverWeightedDistance;
class app::tram::TramData;
class System::Collections::Generic::List_1_app::tram::TramSolverWeightedDistance::DistanceInfo_;
#pragma pack(push, 1)
class app::tram::TramSolverWeightedDistance : public app::tram::TramSolverBase {
public:
    class DistanceInfo : public app::tram::TramSolverBase::FragmentTag {
    public:
        float Distance; // 0x20
    }; // Size: 0x24

    class DistanceInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass1_0 {
    public:
        char pad_0[0x10];
        app::tram::TramSolverWeightedDistance* __4__this; // 0x10
        app::tram::TramData* queryData; // 0x18
        System::Collections::Generic::List_1_app::tram::TramSolverWeightedDistance::DistanceInfo_* distanceList; // 0x20
    }; // Size: 0x28

}; // Size: 0x40
#pragma pack(pop)
