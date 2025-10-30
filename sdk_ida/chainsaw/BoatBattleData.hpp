#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::BoatBattleData::GameRankSerarchEventDamage_;
class System::Collections::Generic::List_1_chainsaw::BoatBattleData::GameRankHp_;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::BoatBattleData : public chainsaw::AppUserdataBase {
public:
    class GameRankHp : public chainsaw::AppObjectBase {
    public:
        int32_t GameRank; // 0x10
        int32_t MaxHp; // 0x14
    }; // Size: 0x18

    class GameRankHp__ {
    }; // Size: 0x0

    class GameRankSerarchEventDamage : public chainsaw::AppObjectBase {
    public:
        int32_t GameRank; // 0x10
        int32_t Damage; // 0x14
    }; // Size: 0x18

    class GameRankSerarchEventDamage__ {
    }; // Size: 0x0

    class DellagoSpawn : public chainsaw::AppObjectBase {
    public:
        via::vec3 BasePos; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class DellagoBattleParam : public chainsaw::AppObjectBase {
    public:
        int32_t MaxHp; // 0x10
        bool GameRankHpEnable; // 0x14
        char pad_15[0x3];
        System::Collections::Generic::List_1_chainsaw::BoatBattleData::GameRankHp_* GameRankHpList; // 0x18
        System::Int32__* DebriDamage; // 0x20
        System::Int32__* DelLagoDamage; // 0x28
        System::Collections::Generic::List_1_chainsaw::BoatBattleData::GameRankSerarchEventDamage_* GameRankSerarchEventDamageList; // 0x30
        chainsaw::BoatBattleData::DellagoSpawn* DellagoSpawnSet; // 0x38
        float DelLagoPullDistance; // 0x40
        float DelLagoPullRate; // 0x44
        float DelLagoPullLookRate; // 0x48
        char pad_4c[0x4];
        via::vec3 DelLagoViewPointOffset; // 0x50
        float PowerRate; // 0x6c
        System::Guid StartFlag; // 0x70
        System::Guid DelLagoEventFlag; // 0x90
        float DebriTutorialTime; // 0xb0
        int32_t DebriTutorialID; // 0xb4
        char pad_b8[0x8];
    }; // Size: 0xc0

    class ConvParam : public chainsaw::AppObjectBase {
    public:
        float NotThrowConvTime; // 0x10
        float DyingConvHp; // 0x14
        float Cp13_2009_WaitTime; // 0x18
    }; // Size: 0x1c

    class BoatDamageState__ {
    }; // Size: 0x0

    class BoatDamageState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::BoatBattleData::DellagoBattleParam* _DellagoBattleParam; // 0x20
    chainsaw::BoatBattleData::ConvParam* _ConvParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)
