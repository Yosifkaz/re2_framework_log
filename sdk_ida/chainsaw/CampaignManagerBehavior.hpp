#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CampaignInitialSettingUserData;
class chainsaw::CampaignJumperOrderUserdata;
#pragma pack(push, 1)
class chainsaw::CampaignManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CampaignInitialSettingUserData* Preset; // 0x50
    chainsaw::CampaignJumperOrderUserdata* OrderList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
