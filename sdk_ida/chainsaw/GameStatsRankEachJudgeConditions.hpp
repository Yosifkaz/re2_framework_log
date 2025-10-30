#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsRankEachJudgeConditionSettingBase;
#pragma pack(push, 1)
class chainsaw::GameStatsRankEachJudgeConditions : public chainsaw::AppObjectBase {
public:
    int32_t _JudgeType; // 0x10
    char pad_14[0x4];
    chainsaw::GameStatsRankEachJudgeConditionSettingBase* _JudgeSetting; // 0x18
}; // Size: 0x20
#pragma pack(pop)
