#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CampaignJumperOrderData__;
#pragma pack(push, 1)
class chainsaw::CampaignJumperOrderUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::CampaignJumperOrderData__* Orders; // 0x20
}; // Size: 0x28
#pragma pack(pop)
