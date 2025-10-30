#pragma once
#include ".\GameStatsRankEachJudgeConditionSettingBase.hpp"
class chainsaw::ItemID__;
#pragma pack(push, 1)
class chainsaw::GameStatsRankEachJudgeConditionSettingBannedWeapon : public chainsaw::GameStatsRankEachJudgeConditionSettingBase {
public:
    char pad_14[0x4];
    chainsaw::ItemID__* _BanWeaponIDs; // 0x18
}; // Size: 0x20
#pragma pack(pop)
