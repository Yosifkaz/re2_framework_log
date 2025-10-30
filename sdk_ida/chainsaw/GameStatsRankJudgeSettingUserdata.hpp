#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GameStatsRankJudgeSettingHolder;
#pragma pack(push, 1)
class chainsaw::GameStatsRankJudgeSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::GameStatsRankJudgeSettingHolder* _Holder; // 0x20
}; // Size: 0x28
#pragma pack(pop)
