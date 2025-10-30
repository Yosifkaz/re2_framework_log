#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class ScoreData;
class System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::gui::mcranking::RankingData::CacheScore_14695981039346656037;
#pragma pack(push, 1)
class chainsaw::gui::mcranking::RankingData : public chainsaw::AppObjectBase {
public:
    class CacheScore : public chainsaw::AppObjectBase {
    public:
        chainsaw::MercenariesRankingData::ScoreData* Score; // 0x10
    }; // Size: 0x18

    class CacheScore__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t DataState; // 0x10
    char pad_14[0x4];
    uint64_t PlayerCount; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::gui::mcranking::RankingData::CacheScore_14695981039346656037* CacheScores; // 0x20
    int64_t MyScoreIndex; // 0x28
}; // Size: 0x30
#pragma pack(pop)
