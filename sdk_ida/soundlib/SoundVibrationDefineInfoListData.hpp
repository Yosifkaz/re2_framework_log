#pragma once
#include ".\SoundUserDataBase.hpp"
class soundlib::SoundVibrationDefineInfo__;
#pragma pack(push, 1)
class soundlib::SoundVibrationDefineInfoListData : public soundlib::SoundUserDataBase {
public:
    soundlib::SoundVibrationDefineInfo__* _VibrationDefineInfoList; // 0x20
    int32_t _RefCnt; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
