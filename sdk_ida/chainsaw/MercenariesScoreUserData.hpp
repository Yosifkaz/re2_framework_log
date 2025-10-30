#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\RangeI.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesScoreUserData : public chainsaw::AppUserdataBase {
public:
    class EnemyIDScoreParam : public chainsaw::AppObjectBase {
    public:
        int32_t EnemyID; // 0x10
        int32_t Score; // 0x14
    }; // Size: 0x18

    class EnemyIDScoreParam__ {
    }; // Size: 0x0

    class ComboBonusScoreParam : public chainsaw::AppObjectBase {
    public:
        via::RangeI ComboRange; // 0x10
    }; // Size: 0x28

    class ComboBonusScoreParam__ {
    }; // Size: 0x0

    class BulletRushBonusParam : public chainsaw::AppObjectBase {
    public:
        int32_t WeaponID; // 0x10
        int32_t NormalScore; // 0x14
        int32_t SpecialScore; // 0x18
    }; // Size: 0x1c

    class BulletRushBonusParam__ {
    }; // Size: 0x0

    class ItemIDScoreParam : public chainsaw::AppObjectBase {
    public:
        int32_t ItemId; // 0x10
        int32_t Score; // 0x14
    }; // Size: 0x18

    class ItemIDScoreParam__ {
    }; // Size: 0x0

    class ScoreRankConditionData : public chainsaw::AppObjectBase {
    public:
        int32_t Rank_01_Score; // 0x10
        int32_t Rank_02_Score; // 0x14
        int32_t Rank_03_Score; // 0x18
        int32_t Rank_04_Score; // 0x1c
        int32_t Rank_05_Score; // 0x20
    }; // Size: 0x24

    class ClearFlagSettingParam : public chainsaw::AppObjectBase {
    public:
        int32_t Score; // 0x10
        char pad_14[0x4];
        System::Guid _Flag; // 0x18
    }; // Size: 0x38

    class SimultaneousDefeatBonusParam : public chainsaw::AppObjectBase {
    public:
        int32_t DefeatNum; // 0x10
        int32_t Score; // 0x14
    }; // Size: 0x18

    class SimultaneousDefeatBonusParam__ {
    }; // Size: 0x0

    class DefeatBonusParam : public chainsaw::AppObjectBase {
    public:
        int32_t DefeatNum; // 0x10
        int32_t Score; // 0x14
    }; // Size: 0x18

    class DefeatBonusParam__ {
    }; // Size: 0x0

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    chainsaw::MercenariesScoreUserData::EnemyIDScoreParam__* EnemyIDScoreParams; // 0x20
    float ComboBonusTime; // 0x28
    float ComboBonusScoreRate; // 0x2c
    chainsaw::MercenariesScoreUserData::ComboBonusScoreParam__* ComboBonusScoreParams; // 0x30
    chainsaw::MercenariesScoreUserData::BulletRushBonusParam__* BulletRushBonusParams; // 0x38
    chainsaw::MercenariesScoreUserData::ItemIDScoreParam__* PickedupItemScoreParams; // 0x40
    int32_t ExterminationBonusScore; // 0x48
    int32_t RemainTimeBonusBaseScore; // 0x4c
    chainsaw::MercenariesScoreUserData::ScoreRankConditionData* ScoreRankCondition; // 0x50
    chainsaw::MercenariesScoreUserData::ClearFlagSettingParam* ClearFlagSetting; // 0x58
    float SimultaneousDefeatBonusTime; // 0x60
    char pad_64[0x4];
    chainsaw::MercenariesScoreUserData::SimultaneousDefeatBonusParam__* SimultaneousDefeatBonusScoreParams; // 0x68
    chainsaw::MercenariesScoreUserData::DefeatBonusParam__* DefeatBonusScoreParams; // 0x70
}; // Size: 0x78
#pragma pack(pop)
