#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHash;
class chainsaw::Npc::Shape::Column;
#pragma pack(push, 1)
class chainsaw::PartnerBattleParamUserData : public chainsaw::AppUserdataBase {
public:
    class TargetSelectParam : public via::clr::ManagedObject {
    public:
        class TargetPriority : public via::clr::ManagedObject {
        public:
            int32_t Priority; // 0x10
            float Value; // 0x14
        }; // Size: 0x18

        class TargetPriority__ {
        }; // Size: 0x0

        chainsaw::NameHash* Key; // 0x10
        float PartnerDistance; // 0x18
        float PartnerDistanceScore; // 0x1c
        float PlayerDistance; // 0x20
        float PlayerDistanceScore; // 0x24
        float LastAttackEnemyScore; // 0x28
        float BattleZoneEnemyScore; // 0x2c
        chainsaw::PartnerBattleParamUserData::TargetSelectParam::TargetPriority__* TargetPriorityRate; // 0x30
        float AttackRange; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class TargetSelectParam__ {
    }; // Size: 0x0

    class CautionWaitParam : public via::clr::ManagedObject {
    public:
        class DyingPlDamageParam : public via::clr::ManagedObject {
        public:
            int32_t Difficulty; // 0x10
            int32_t DyingDamageValue; // 0x14
        }; // Size: 0x18

        class DyingPlDamageParam__ {
        }; // Size: 0x0

        chainsaw::PartnerBattleParamUserData::CautionWaitParam::DyingPlDamageParam__* _ByDifficultyParamArray; // 0x10
        float CheckRangeNumberOfEnemies; // 0x18
        float CheckIntervalTimeNumberOfEnemies; // 0x1c
        float RescueLength; // 0x20
        float RescueAngleFromPlayer; // 0x24
        float RescueCompleteTimeMax; // 0x28
        bool IsDownPressFix; // 0x2c
        char pad_2d[0x3];
        float DownPressWeight; // 0x30
        float _RescueHeight; // 0x34
        float _NoneBattleRecoverySec; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class AvoidingCadaverParam : public via::clr::ManagedObject {
    public:
        via::vec3 HitOffsetPos; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class Ch2a1z0ActingParam : public via::clr::ManagedObject {
    public:
        class ByGrowthLevelParam : public via::clr::ManagedObject {
        public:
            int32_t GrowthLevel; // 0x10
            float Probability; // 0x14
        }; // Size: 0x18

        class ByGrowthLevelParam__ {
        }; // Size: 0x0

        class GutsPoseParam : public via::clr::ManagedObject {
        public:
            chainsaw::PartnerBattleParamUserData::Ch2a1z0ActingParam::ByGrowthLevelParam__* _ByGrowthLevelParamArray; // 0x10
            float PlDistanceLimit; // 0x18
            float RequestContinuousTime; // 0x1c
        }; // Size: 0x20

        class GunShotScaredParam : public via::clr::ManagedObject {
        public:
            float PlDistanceLimit; // 0x10
        }; // Size: 0x14

        class HighAttentionParam : public via::clr::ManagedObject {
        public:
            float TargetDistanceLimit; // 0x10
        }; // Size: 0x14

        class ShiverParam : public via::clr::ManagedObject {
        public:
            float PlDistanceLimit; // 0x10
        }; // Size: 0x14

        class AvoidEnemiesWhileJogParam : public via::clr::ManagedObject {
        public:
            float EmDistanceLimit; // 0x10
            float CheckWaitTimeMax; // 0x14
        }; // Size: 0x18

        chainsaw::PartnerBattleParamUserData::Ch2a1z0ActingParam::GutsPoseParam* _GutsPose; // 0x10
        chainsaw::PartnerBattleParamUserData::Ch2a1z0ActingParam::GunShotScaredParam* _GunShotScared; // 0x18
        chainsaw::PartnerBattleParamUserData::Ch2a1z0ActingParam::HighAttentionParam* _HighAttention; // 0x20
        chainsaw::PartnerBattleParamUserData::Ch2a1z0ActingParam::ShiverParam* _Shiver; // 0x28
        chainsaw::PartnerBattleParamUserData::Ch2a1z0ActingParam::AvoidEnemiesWhileJogParam* _AvoidEnemiesWhileJog; // 0x30
        float RequestContinuousTime; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class Ch2a3z0IAParam : public via::clr::ManagedObject {
    public:
        class GameRankCorrectionParam : public via::clr::ManagedObject {
        public:
            uint32_t _GameRank; // 0x10
            uint32_t _NormalGunAttackPriority; // 0x14
            uint32_t _WinceGunAttackPriority; // 0x18
            uint32_t _DownGunAttackPriority; // 0x1c
            uint32_t _GrappleSaveGunAttackPriority; // 0x20
            int32_t _EnemyNum; // 0x24
            int32_t _GivingAmmoThreshold; // 0x28
            int32_t _GivingAmmoCount; // 0x2c
            float _WinceGunAttackCoolTime; // 0x30
            float _DownGunAttackCoolTime; // 0x34
        }; // Size: 0x38

        class GameRankCorrectionParam__ {
        }; // Size: 0x0

        class GivingAmmoLimit : public via::clr::ManagedObject {
        public:
            int32_t _Chapter; // 0x10
            uint8_t _LimitNum; // 0x14
            char pad_15[0x3];
        }; // Size: 0x18

        class GivingAmmoLimit__ {
        }; // Size: 0x0

        chainsaw::PartnerBattleParamUserData::Ch2a3z0IAParam::GameRankCorrectionParam__* _GameRankCorrection; // 0x10
        float _StartSiegeMoveDistance; // 0x18
        float _EndSiegeMoveDistance; // 0x1c
        float _EnemyPlayerDistance; // 0x20
        float _EnemyPartnerDistance; // 0x24
        chainsaw::PartnerBattleParamUserData::Ch2a3z0IAParam::GivingAmmoLimit__* _GivingAmmoLimitParamArray; // 0x28
    }; // Size: 0x30

    chainsaw::Npc::Shape::Column* _PlayerGunLineShape; // 0x20
    int32_t _MainWeapon; // 0x28
    char pad_2c[0x4];
    via::vec3 _StandPosition; // 0x30
    char pad_4c[0x4];
    float _DownTime; // 0x50
    float _RapidFireTime; // 0x54
    float _EntrainmentAngle; // 0x58
    float _EntrainmentDistance; // 0x5c
    int32_t _RecoveryAmount; // 0x60
    char pad_64[0x4];
    chainsaw::PartnerBattleParamUserData::TargetSelectParam__* _TargetSelectList; // 0x68
    uint32_t _KidnappedStartSoundId; // 0x70
    char pad_74[0x4];
    chainsaw::PartnerBattleParamUserData::CautionWaitParam* _CautionWait; // 0x78
    chainsaw::PartnerBattleParamUserData::AvoidingCadaverParam* _AvoidingCadaver; // 0x80
    chainsaw::PartnerBattleParamUserData::Ch2a1z0ActingParam* _Ch2a1z0Acting; // 0x88
    chainsaw::PartnerBattleParamUserData::Ch2a3z0IAParam* _Ch2a3z0IA; // 0x90
    char pad_98[0x8];
}; // Size: 0xa0
#pragma pack(pop)
