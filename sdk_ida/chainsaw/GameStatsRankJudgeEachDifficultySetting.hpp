#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsRankEachJudgeConditionSettingHolder__;
#pragma pack(push, 1)
class chainsaw::GameStatsRankJudgeEachDifficultySetting : public chainsaw::AppObjectBase {
public:
    int32_t _Rank; // 0x10
    char pad_14[0x4];
    chainsaw::GameStatsRankEachJudgeConditionSettingHolder__* _Conditions; // 0x18
    int32_t Logic; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
