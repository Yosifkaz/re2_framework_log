#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsRankJudgeSettingUserdata;
class chainsaw::GameStatsRankEachJudgeConditionSettingHolder__;
class chainsaw::GameStatsRankJudgeMeasuredValueBase__;
class chainsaw::GameStatsRankJudgeSetting;
#pragma pack(push, 1)
class chainsaw::GameStatsRankReferee : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        int32_t difficulty; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStatsRankEachJudgeConditionSettingHolder__* conditions; // 0x10
        int32_t i; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass11_1 {
    public:
        char pad_0[0x10];
        int32_t j; // 0x10
        char pad_14[0x4];
        chainsaw::GameStatsRankReferee::__c__DisplayClass11_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStatsRankJudgeSetting* JudgeSetting; // 0x10
    }; // Size: 0x18

    int32_t _CheckDifficulty_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::GameStatsRankJudgeSettingUserdata* SettingUserdata; // 0x18
    chainsaw::GameStatsRankJudgeMeasuredValueBase__* RuntimeValues; // 0x20
}; // Size: 0x28
#pragma pack(pop)
