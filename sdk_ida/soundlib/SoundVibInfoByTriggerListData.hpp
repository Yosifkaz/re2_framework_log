#pragma once
#include ".\SoundVibInfoListDataBase.hpp"
class soundlib::SoundVibInfoByTrigger__;
#pragma pack(push, 1)
class soundlib::SoundVibInfoByTriggerListData : public soundlib::SoundVibInfoListDataBase {
public:
    soundlib::SoundVibInfoByTrigger__* _VibrationInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
