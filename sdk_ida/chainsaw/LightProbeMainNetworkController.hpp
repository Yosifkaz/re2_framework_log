#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::LocID_;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class via::render::LightProbes;
#pragma pack(push, 1)
class chainsaw::LightProbeMainNetworkController : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        int32_t MapID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass8_1 {
    public:
        char pad_0[0x10];
        int32_t MapLocation; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::LocID_* TerritoryLocationList; // 0x50
    System::Collections::Generic::List_1_chainsaw::StageID_* TerritoryMapList; // 0x58
    via::render::LightProbes* RefLightProbesComponent; // 0x60
}; // Size: 0x68
#pragma pack(pop)
