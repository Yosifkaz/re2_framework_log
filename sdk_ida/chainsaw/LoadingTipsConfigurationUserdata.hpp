#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::TipsSettingUserdata;
class chainsaw::LoadingTipsMessageUseData;
#pragma pack(push, 1)
class chainsaw::LoadingTipsConfigurationUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::LoadingTipsMessageUseData* _TipsMessageUserData; // 0x20
    chainsaw::TipsSettingUserdata* _TipsSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)
