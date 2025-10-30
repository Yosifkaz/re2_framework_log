#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsRankJudgeEachDifficultySetting__;
#pragma pack(push, 1)
class chainsaw::GameStatsRankJudgeSetting : public chainsaw::AppObjectBase {
public:
    int32_t _ClearDifficulty; // 0x10
    char pad_14[0x4];
    chainsaw::GameStatsRankJudgeEachDifficultySetting__* _EachDifficultySettings; // 0x18
}; // Size: 0x20
#pragma pack(pop)
