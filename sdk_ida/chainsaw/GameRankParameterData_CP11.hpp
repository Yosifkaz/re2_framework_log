#pragma once
#include ".\GameRankParameterData.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::GameRankParameterData_CP11 : public chainsaw::GameRankParameterData {
public:
    class RankActionPointDataClassCp11 : public via::clr::ManagedObject {
    public:
        int32_t _Type; // 0x10
        float Point; // 0x14
    }; // Size: 0x18

    class RankActionPointDataClassCp11__ {
    }; // Size: 0x0

    class RankActionEnemyKillPointDataClassCp11 : public via::clr::ManagedObject {
    public:
        int32_t _Type; // 0x10
        float Point; // 0x14
    }; // Size: 0x18

    class RankActionEnemyKillPointDataClassCp11__ {
    }; // Size: 0x0

    chainsaw::GameRankParameterData_CP11::RankActionPointDataClassCp11__* RankActionPointDataCp11; // 0x90
    chainsaw::GameRankParameterData_CP11::RankActionEnemyKillPointDataClassCp11__* RankActionEnemyKillPointDataCp11; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
