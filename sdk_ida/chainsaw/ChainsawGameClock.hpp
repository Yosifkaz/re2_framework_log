#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::GameClockMediator;
class chainsaw::CampaignSystemElapsedTimeSave__;
class System::String;
class System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_chainsaw::CampaignSystemElapsedTime_14695981039346656037;
#pragma pack(push, 1)
class chainsaw::ChainsawGameClock : public AppSingletonBase {
public:
    class SystemSaveData : public share::SaveDataBase {
    public:
        chainsaw::CampaignSystemElapsedTimeSave__* SystemElapsedTimerList; // 0x18
        uint64_t MainCampaignRealTimeSave; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        System::String* targetTimerID; // 0x10
    }; // Size: 0x18

    chainsaw::GameClockMediator* _Mediator_k__BackingField; // 0x10
    System::Collections::Generic::Dictionary_2_share::CampaignIdentifier_chainsaw::CampaignSystemElapsedTime_14695981039346656037* TimeDic; // 0x18
    uint64_t PrevTime; // 0x20
    bool MeasureCampaignElapsedTime; // 0x28
    char pad_29[0x7];
    uint64_t _MainCampaignRealTime_k__BackingField; // 0x30
    uint64_t PrevRealTime; // 0x38
    bool MainCampaignRealTimeResetFlag; // 0x40
    char pad_41[0x3];
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x44
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
