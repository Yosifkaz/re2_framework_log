#pragma once
#include "..\via\Behavior.hpp"
class soundlib::SoundVibrationDefineInfoListData__;
#pragma pack(push, 1)
class soundlib::SoundVibrationDefineInfoListDataHolder : public via::Behavior {
public:
    char pad_48[0x8];
    soundlib::SoundVibrationDefineInfoListData__* _Data; // 0x50
}; // Size: 0x58
#pragma pack(pop)
