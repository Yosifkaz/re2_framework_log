#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsRankSetting;
class chainsaw::GameStatsEachRankSetting__;
#pragma pack(push, 1)
class chainsaw::GameStatsRankSetting : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStatsRankSetting* rhs; // 0x10
    }; // Size: 0x18

    chainsaw::GameStatsEachRankSetting__* _EachSettings; // 0x10
}; // Size: 0x18
#pragma pack(pop)
