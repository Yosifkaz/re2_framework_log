#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::UDSActivityCp1011;
class System::String__;
class System::String;
class chainsaw::UDSActivityCp1001;
#pragma pack(push, 1)
class chainsaw::UDSManagerApp : public AppSingletonBase {
public:
    class GameSaveData : public share::SaveDataBase {
    public:
        System::String* CurrActivity; // 0x18
        System::String* CurrTask; // 0x20
        System::String__* ClosedActivities; // 0x28
        System::String__* OpenedActivities; // 0x30
        System::String* CurrActivityCp1011; // 0x38
        System::String* CurrTaskCp1011; // 0x40
        System::String__* ClosedActivitiesCp1011; // 0x48
        System::String__* OpenedActivitiesCp1011; // 0x50
    }; // Size: 0x58

    class GameIntentMode__ {
    }; // Size: 0x0

    class GameIntentMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RequestGameIntentMode_k__BackingField; // 0x10
    bool _IsGameStarted_k__BackingField; // 0x14
    bool __IsRequestGameIntent_k__BackingField; // 0x15
    char pad_16[0x2];
    chainsaw::UDSActivityCp1001* _ActivityCp1001; // 0x18
    chainsaw::UDSActivityCp1011* _ActivityCp1011; // 0x20
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x28
    uint32_t _GameSaveDataHash_k__BackingField; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
