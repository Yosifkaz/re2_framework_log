#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CampaignInitialSetting__;
#pragma pack(push, 1)
class chainsaw::CampaignInitialSettingUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::CampaignInitialSetting__* _CampaignInitialSettingList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
