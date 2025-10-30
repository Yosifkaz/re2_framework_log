#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsRankEachJudgeConditions__;
#pragma pack(push, 1)
class chainsaw::GameStatsRankEachJudgeConditionSettingHolder : public chainsaw::AppObjectBase {
public:
    chainsaw::GameStatsRankEachJudgeConditions__* _Conditions; // 0x10
    int32_t Logic; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
