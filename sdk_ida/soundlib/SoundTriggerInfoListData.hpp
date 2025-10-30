#pragma once
#include ".\SoundContainableUserData.hpp"
class via::simplewwise::BankResourceHolder;
class System::Collections::Generic::List_1_soundlib::SoundTriggerInfo_;
#pragma pack(push, 1)
class soundlib::SoundTriggerInfoListData : public soundlib::SoundContainableUserData {
public:
    via::simplewwise::BankResourceHolder* _Bank; // 0x20
    System::Collections::Generic::List_1_soundlib::SoundTriggerInfo_* _TriggerInfoList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
