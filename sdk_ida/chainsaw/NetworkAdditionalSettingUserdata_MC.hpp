#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::NetworkRankingSettingUserdata;
#pragma pack(push, 1)
class chainsaw::NetworkAdditionalSettingUserdata_MC : public chainsaw::AppUserdataBase {
public:
    chainsaw::NetworkRankingSettingUserdata* _RankingSetting; // 0x20
}; // Size: 0x28
#pragma pack(pop)
