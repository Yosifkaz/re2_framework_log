#pragma once
#include ".\SoundObjectBase.hpp"
class soundlib::SoundVibrationDefineInfoListData;
class soundlib::SoundVibrationDefineInfo;
#pragma pack(push, 1)
class soundlib::SoundVibrationDefinePair : public soundlib::SoundObjectBase {
public:
    soundlib::SoundVibrationDefineInfo* _Info_k__BackingField; // 0x10
    soundlib::SoundVibrationDefineInfoListData* _UserData_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
