#pragma once
#include ".\GameStatsRankEachJudgeConditionSettingBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameStatsRankEachJudgeConditionSettingTime : public chainsaw::GameStatsRankEachJudgeConditionSettingBase {
public:
    int32_t _Hour; // 0x14
    int32_t _Minute; // 0x18
    int32_t _Second; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
