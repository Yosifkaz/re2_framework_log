#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::SaveDataDetailSetting__;
class chainsaw::DifficultyMessageSetting__;
#pragma pack(push, 1)
class chainsaw::SaveDataDetailSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::SaveDataDetailSetting__* _SaveDetailSettings; // 0x20
    chainsaw::DifficultyMessageSetting__* _DifficultySettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
