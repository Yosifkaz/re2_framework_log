#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::MercenariesBulletRushUserData : public chainsaw::AppUserdataBase {
public:
    class CharacterBulletRushParam : public chainsaw::AppObjectBase {
    public:
        int32_t _CharacterKindID; // 0x10
        char pad_14[0x4];
        chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushParam* _BulletRushParam; // 0x18
    }; // Size: 0x20

    class MercenariesBulletRushParam : public chainsaw::AppObjectBase {
    public:
        class KillRushPoint : public chainsaw::AppObjectBase {
        public:
            bool _CheckWeaponId; // 0x10
            char pad_11[0x3];
            int32_t _WeaponId; // 0x14
            bool _CheckKeyName; // 0x18
            char pad_19[0x7];
            chainsaw::NameHash* _KeyName; // 0x20
            bool _CheckReason; // 0x28
            char pad_29[0x3];
            int32_t _Reason; // 0x2c
            int32_t _NormalEnemyRushPoint; // 0x30
            int32_t _UniqueEnemyRushPoint; // 0x34
        }; // Size: 0x38

        class KillRushPoint__ {
        }; // Size: 0x0

        int32_t _OneGaugeMaxRushPoint; // 0x10
        int32_t _MaxGaugeNum; // 0x14
        int32_t _UseType; // 0x18
        int32_t _NormalEnemyRushPoint; // 0x1c
        int32_t _UniqueEnemyRushPoint; // 0x20
        int32_t _NormalParryRushPoint; // 0x24
        chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushParam::KillRushPoint__* _KillRushPointList; // 0x28
        int32_t _JustParryRushPoint; // 0x30
        int32_t _BigParryRushPoint; // 0x34
        int32_t _ParryAfterHitRushPoint; // 0x38
        int32_t _AtemiPlayRushPoint; // 0x3c
        int32_t _AtemiSuccessRushPoint; // 0x40
        int32_t _AvoidRushPoint; // 0x44
        float _IncreaseRushPointTime; // 0x48
        int32_t _IncreaseRushPoint; // 0x4c
        float _RushPointLossRate; // 0x50
        bool _IsSurelyBreakParts; // 0x54
        char pad_55[0x3];
        chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushLv* _RushLvParam; // 0x58
    }; // Size: 0x60

    class CharacterBulletRushParam__ {
    }; // Size: 0x0

    class BulletRushBonusParam : public via::clr::ManagedObject {
    public:
        int32_t Rank; // 0x10
        int32_t addGaugeNum; // 0x14
    }; // Size: 0x18

    class BulletRushBonusParam__ {
    }; // Size: 0x0

    class MercenariesBulletRushLvParam : public chainsaw::AppObjectBase {
    public:
        float _BulletRushTime; // 0x10
        float _PlayerAttackRate; // 0x14
        float _PlayerRunAnimationRate; // 0x18
        float _PlayerFireAnimationRate; // 0x1c
        float _PlayerReloadAnimationRate; // 0x20
        float _PlayerPumpAnimationRate; // 0x24
        float _PlayerNearAttackAnimationRate; // 0x28
        float _PlayerFatalAnimationRate; // 0x2c
        float _ScoreRate; // 0x30
    }; // Size: 0x34

    class MercenariesBulletRushLvsParam : public chainsaw::AppObjectBase {
    public:
        int32_t _BulletRushLv; // 0x10
        char pad_14[0x4];
        chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushLvParam* _BulletRushLvParam; // 0x18
    }; // Size: 0x20

    class MercenariesBulletRushLvsParam__ {
    }; // Size: 0x0

    class MercenariesBulletRushLv : public chainsaw::AppObjectBase {
    public:
        chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushLvParam* _Default; // 0x10
        chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushLvsParam__* _LvsParam; // 0x18
    }; // Size: 0x20

    chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushParam* _DefaultParam; // 0x20
    chainsaw::MercenariesBulletRushUserData::CharacterBulletRushParam__* _CharacterParamList; // 0x28
    chainsaw::MercenariesBulletRushUserData::BulletRushBonusParam__* _BulletRushBonusParamList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
