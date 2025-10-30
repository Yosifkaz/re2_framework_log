#pragma once
#include "..\System\ValueType.hpp"
class System::String;
#pragma pack(push, 1)
class via::GameIntentData {
public:
    class LaunchActivityData : public System::ValueType {
    public:
        System::String* activityId; // 0x10
        System::String* _reserved; // 0x18
    }; // Size: 0x20

    char pad_0[0x10];
    via::GameIntentData::LaunchActivityData launchActivityData; // 0x10
}; // Size: 0x30
#pragma pack(pop)
