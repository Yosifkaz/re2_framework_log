#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::GameStatsRankSetting;
class System::Collections::Generic::List_1_chainsaw::GameStatsUserdata::AttackHitOccurrenceKeyContainer_;
class chainsaw::ChapterID__;
class chainsaw::GameStatsRankJudgeSettingUserdata;
#pragma pack(push, 1)
class chainsaw::GameStatsUserdata : public chainsaw::AppUserdataBase {
public:
    class AttackHitOccurrenceKeyContainer : public chainsaw::AppObjectBase {
    public:
        System::String* _OccurrenceKey; // 0x10
        uint32_t _OccurrenceHash; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AttackHitOccurrenceKeyContainer__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GameStatsUserdata::AttackHitOccurrenceKeyContainer_* _ValidWeaponKeyList; // 0x20
    chainsaw::ChapterID__* _DisplayChapters; // 0x28
    chainsaw::GameStatsRankSetting* _RankSetting; // 0x30
    chainsaw::GameStatsRankJudgeSettingUserdata* _JudgeSettingUserdata; // 0x38
}; // Size: 0x40
#pragma pack(pop)
