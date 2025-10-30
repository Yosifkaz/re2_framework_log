#pragma once
#include ".\AppUserdataBase.hpp"
class RankParamDataClass__;
class RankSetDataClass__;
class RankPointDataClass__;
class PlRetryPointDataClass__;
class PointParamClass;
class AssitedGainDamageClass;
class RankActionPointDataClass__;
class RankPointGetItemDataClass__;
class RankPointPlKillEnemyDataClass__;
class RankPointDurabilityItemDataClass__;
class chainsaw::EnemyCommonRankParamUserData;
#pragma pack(push, 1)
class chainsaw::GameRankParameterData : public chainsaw::AppUserdataBase {
public:
    bool IsRankEnable; // 0x20
    char pad_21[0x7];
    chainsaw::GameRankSystem::PointParamClass* ActionPointParam; // 0x28
    chainsaw::GameRankSystem::PointParamClass* ItemPointParam; // 0x30
    chainsaw::GameRankSystem::RankSetDataClass__* RankSetData; // 0x38
    chainsaw::GameRankSystem::RankSetDataClass__* RankSetData2nd; // 0x40
    chainsaw::GameRankSystem::RankParamDataClass__* RankParamData; // 0x48
    chainsaw::GameRankSystem::RankPointDataClass__* RankPointData; // 0x50
    chainsaw::GameRankSystem::RankActionPointDataClass__* RankActionPointData; // 0x58
    chainsaw::GameRankSystem::RankPointGetItemDataClass__* RankPointGetItemData; // 0x60
    chainsaw::GameRankSystem::RankPointPlKillEnemyDataClass__* RankPointPlKillEnemyData; // 0x68
    chainsaw::GameRankSystem::PlRetryPointDataClass__* PlRetryPointData; // 0x70
    chainsaw::GameRankSystem::RankPointDurabilityItemDataClass__* DurabilityItemData; // 0x78
    chainsaw::GameRankSystem::AssitedGainDamageClass* AssitedGainDamage; // 0x80
    chainsaw::EnemyCommonRankParamUserData* EnemyCommonRankParamUserData; // 0x88
}; // Size: 0x90
#pragma pack(pop)
