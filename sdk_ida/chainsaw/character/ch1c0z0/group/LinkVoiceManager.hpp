#pragma once
#include ".\Ch1c0GroupElementManagerBase.hpp"
#include "..\..\..\AppObjectBase.hpp"
class System::Int32__;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::LinkVoiceManager::LinkMemberData_;
class System::Collections::Generic::List_1_System::Int32_;
class chainsaw::Timer;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::LinkVoiceManager : public chainsaw::character::ch1c0z0::group::Ch1c0GroupElementManagerBase {
public:
    class LinkMemberData : public chainsaw::AppObjectBase {
    public:
        int32_t LinkGroupID; // 0x10
        char pad_14[0x4];
        System::Int32__* LinkedMemberID; // 0x18
        chainsaw::Timer* RemoveDataTimer; // 0x20
    }; // Size: 0x28

    class LinkMemberData__ {
    }; // Size: 0x0

    System::Single__* linkVoiceCoolTime; // 0x18
    int32_t _LinkGroupID; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::LinkVoiceManager::LinkMemberData_* _LinkMemberDataList; // 0x28
    System::Collections::Generic::List_1_System::Int32_* _RemoveLinkMemberDataIndexList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
