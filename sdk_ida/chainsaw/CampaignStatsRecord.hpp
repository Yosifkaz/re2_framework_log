#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GameStatsSaveCountElement;
class chainsaw::GameStatsCamapaignLapTimeElement;
class System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_;
class chainsaw::GameStatsPlaythroughElement;
class chainsaw::GameStatsGameClearRankElement;
#pragma pack(push, 1)
class chainsaw::CampaignStatsRecord : public chainsaw::AppObjectBase {
public:
    System::Guid _CampaignUniqueGuid_k__BackingField; // 0x10
    chainsaw::GameStatsSaveCountElement* _Saves_k__BackingField; // 0x30
    chainsaw::GameStatsPlaythroughElement* _Playthrough_k__BackingField; // 0x38
    chainsaw::GameStatsGameClearRankElement* _Rank_k__BackingField; // 0x40
    System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* _ChapterStatsHistory_k__BackingField; // 0x48
    uint64_t _TotalPlayTime_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
