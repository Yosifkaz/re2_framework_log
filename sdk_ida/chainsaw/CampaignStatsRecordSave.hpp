#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CampaignStatsRecordSave;
class chainsaw::CampaignStatsRecord;
class chainsaw::ChapterStatsRecordSave__;
#pragma pack(push, 1)
class chainsaw::CampaignStatsRecordSave : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::CampaignStatsRecordSave* rhs; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        chainsaw::CampaignStatsRecord* rhs; // 0x10
    }; // Size: 0x18

    System::Guid _CampaignUniqueGuid; // 0x10
    int32_t _Saves; // 0x30
    int32_t _Playthrough; // 0x34
    int32_t _Rank; // 0x38
    char pad_3c[0x4];
    chainsaw::ChapterStatsRecordSave__* _ChapterStatsHistory; // 0x40
    uint64_t _TotalPlayTime; // 0x48
}; // Size: 0x50
#pragma pack(pop)
