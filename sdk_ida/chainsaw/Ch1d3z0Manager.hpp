#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::character::ch1d3z0::RunawayPositionInfo__;
class System::Collections::Generic::List_1_chainsaw::character::ch1d3z0::SwarmMemberData_;
class chainsaw::character::ch1d3z0::SwarmMemberData;
class chainsaw::Ch1d3z0Context;
class via::threading::SimpleReaderWriterLock;
class chainsaw::character::ch1d3z0::PositionInfo;
class chainsaw::character::ch1d3z0::SwarmParam__;
class System::Collections::Generic::List_1_chainsaw::character::ch1d3z0::CamouflagePointData_;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0Manager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass31_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1d3z0::SwarmMemberData* newData; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1d3z0Context* context; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1d3z0::PositionInfo* info; // 0x10
    }; // Size: 0x18

    chainsaw::character::ch1d3z0::SwarmParam__* _SwarmParams_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::character::ch1d3z0::SwarmMemberData_* _SwarmMembers_k__BackingField; // 0x18
    via::threading::SimpleReaderWriterLock* _SwarmMembersMutex; // 0x20
    System::Collections::Generic::List_1_chainsaw::character::ch1d3z0::CamouflagePointData_* _CamouflagePoints_k__BackingField; // 0x28
    via::threading::SimpleReaderWriterLock* _CamouflagePointsMutex; // 0x30
    chainsaw::character::ch1d3z0::RunawayPositionInfo__* _RunawayPositionInfos_k__BackingField; // 0x38
    bool _HasNavigationRecalcRequest_k__BackingField; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
