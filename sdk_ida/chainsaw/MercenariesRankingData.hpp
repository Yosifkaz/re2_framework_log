#pragma once
#include ".\MercenariesRankingScoreOptionRawData_00000000.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class via::network::utility::UniqueId;
class System::String;
#pragma pack(push, 1)
class chainsaw::MercenariesRankingData : public via::clr::ManagedObject {
public:
    class ScoreData : public chainsaw::AppObjectBase {
    public:
        bool _OptionDataValid_k__BackingField; // 0x10
        char pad_11[0x7];
        uint64_t _Rank_k__BackingField; // 0x18
        via::network::utility::UniqueId* _UniqueId_k__BackingField; // 0x20
        System::String* _Name_k__BackingField; // 0x28
        int64_t _Score_k__BackingField; // 0x30
        chainsaw::MercenariesRankingScoreOptionRawData_00000000 _OptionRawData; // 0x38
    }; // Size: 0x60

    class ScoreData__ {
    }; // Size: 0x0

    uint64_t _BoardScoresTotal_k__BackingField; // 0x10
    chainsaw::MercenariesRankingData::ScoreData__* _Scores_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
