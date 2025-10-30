#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\RangeI.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
class chainsaw::NameHash;
class System::String;
class chainsaw::EnemyAddDamageUserData;
class chainsaw::EnemyChapterParamUserData;
class EnemyTypeParameter;
class chainsaw::EnemyParryKnifeReduceUserData;
class chainsaw::EnemyLoiteringUserData;
class chainsaw::EnemyBurnParamUserData;
class chainsaw::PlayerCameraShakeUserData;
class chainsaw::EnemyActionCameraDOFParamUserData;
class System::Collections::Generic::List_1_chainsaw::EnemyCommonParamUserData::IndividualParam_;
#pragma pack(push, 1)
class chainsaw::EnemyCommonParamUserData : public chainsaw::AppUserdataBase {
public:
    class HitPointRandomTableElement : public chainsaw::AppObjectBase {
    public:
        float Weight; // 0x10
        int32_t Value; // 0x14
    }; // Size: 0x18

    class HitPointRandomTableElement__ {
    }; // Size: 0x0

    class RandomTableElement : public chainsaw::AppObjectBase {
    public:
        float Weight; // 0x10
        float Value; // 0x14
    }; // Size: 0x18

    class RandomTableElement__ {
    }; // Size: 0x0

    class CastRayPositionElement : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointEM; // 0x10
        char pad_18[0x8];
        via::vec3 _OffsetEM; // 0x20
        char pad_3c[0x4];
        via::vec3 _OffsetPL; // 0x40
    }; // Size: 0x5c

    class CastRayPositionElement__ {
    }; // Size: 0x0

    class ObstacleCheckElement : public via::clr::ManagedObject {
    public:
        System::String* _NameOfThisObstacleCheckElement; // 0x10
        uint32_t _NameOfThisObstacleCheckElementHash; // 0x18
        bool _UseObstacleCheck; // 0x1c
        char pad_1d[0x3];
        float _ObstacleCheckRotateY; // 0x20
        float _ObstacleCheckRotateX; // 0x24
        float _RayCheckOffsetY; // 0x28
        float _RayLength; // 0x2c
        float _ObstacleTimeLimit; // 0x30
        bool _DebugRayDirection; // 0x34
        char pad_35[0x3];
    }; // Size: 0x38

    class ObstacleCheckElement__ {
    }; // Size: 0x0

    class ShotgunDamageParam : public chainsaw::AppObjectBase {
    public:
        via::AnimationCurve* _BurstProbability; // 0x10
        chainsaw::NameHash* _BurstRateRankParamKeyName; // 0x18
        via::Range _Distance; // 0x20
    }; // Size: 0x38

    class IndividualParam : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass8_0 {
        public:
            char pad_0[0x10];
            chainsaw::EnemyCommonParamUserData::RandomTableElement__* table; // 0x10
        }; // Size: 0x18

        uint32_t _CostumeID; // 0x10
        char pad_14[0x4];
        chainsaw::EnemyCommonParamUserData::RandomTableElement__* _WinceResistMaxTable; // 0x18
        chainsaw::EnemyCommonParamUserData::RandomTableElement__* _StoppingResistMaxTable; // 0x20
    }; // Size: 0x28

    class IndividualParam__ {
    }; // Size: 0x0

    class __c__DisplayClass284_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyCommonParamUserData::RandomTableElement__* table; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass285_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyCommonParamUserData::HitPointRandomTableElement__* table; // 0x10
    }; // Size: 0x18

    bool _ChapterParamEnable_HitPoint; // 0x20
    char pad_21[0x7];
    chainsaw::EnemyChapterParamUserData* _ChapterHitPointUserData; // 0x28
    int32_t _DefaultHitpoint; // 0x30
    via::RangeI _HitpointBlur; // 0x34
    char pad_4c[0x4];
    chainsaw::EnemyChapterParamUserData* _ChapterWinceUserData; // 0x50
    chainsaw::EnemyCommonParamUserData::RandomTableElement__* _WinceResistMaxTable; // 0x58
    float _ResistAdd; // 0x60
    float _ResistSubRate; // 0x64
    bool _ChapterParamEnable_Stopping; // 0x68
    char pad_69[0x7];
    chainsaw::EnemyChapterParamUserData* _ChapterStoppingUserData; // 0x70
    chainsaw::EnemyCommonParamUserData::RandomTableElement__* _StoppingResistMaxTable; // 0x78
    float _StoppingResistAdd; // 0x80
    float _StoppingResistSubRate; // 0x84
    float _SightFindTime; // 0x88
    bool _IsUseSightFindTimeCurveToZoneRate; // 0x8c
    char pad_8d[0x3];
    via::AnimationCurve* _SightFindTimeCurveToZoneRate; // 0x90
    chainsaw::EnemyAttackPermitManager::EnemyTypeParameter* _AttackPermitEnemyTypeParam; // 0x98
    bool _EnableManagementDeadBody; // 0xa0
    char pad_a1[0x3];
    float _PartnerHateRate; // 0xa4
    float _HateTargetUpdateInterval; // 0xa8
    float _AddHate_Damage; // 0xac
    float _AddHate_HearSound; // 0xb0
    float _AddHate_Sight; // 0xb4
    bool _EnableSensitiveSightAddHate; // 0xb8
    char pad_b9[0x3];
    float _AddHate_SensitiveSight; // 0xbc
    float _AddHate_Touch; // 0xc0
    float _AddHate_Light; // 0xc4
    float _AddHate_HitAttack; // 0xc8
    float _AddAttention_Light; // 0xcc
    float _AddAttention_Touch; // 0xd0
    via::Range _CautionThreshold; // 0xd4
    float _PeriodicLinkEnemySendTime; // 0xec
    float _GrappleEnableHeight; // 0xf0
    int32_t _StealthItemReduceValue; // 0xf4
    int32_t _FatalItemReduceValue; // 0xf8
    int32_t _EscapeGrappleItemReduceValue; // 0xfc
    int32_t _ParryWeaponReduceValue; // 0x100
    int32_t _ParryFailedWeaponReduceValue; // 0x104
    chainsaw::EnemyParryKnifeReduceUserData* _ActionParryKnifeReduceData; // 0x108
    chainsaw::EnemyCommonParamUserData::RandomTableElement__* _NormalParryWinceValueTable; // 0x110
    chainsaw::EnemyCommonParamUserData::RandomTableElement__* _JustParryWinceValueTable; // 0x118
    chainsaw::EnemyAddDamageUserData* _AddDamageUserData; // 0x120
    chainsaw::EnemyLoiteringUserData* _LoiteringUserData; // 0x128
    float _HomecomingKeepSecond; // 0x130
    float _HomecomingCancelNearPlayerDist; // 0x134
    chainsaw::EnemyCommonParamUserData::CastRayPositionElement__* _CastRayPositionSetting; // 0x138
    chainsaw::EnemyCommonParamUserData::ObstacleCheckElement__* _ObstacleCheckElements; // 0x140
    chainsaw::NameHash* _FloatIconConstJoint; // 0x148
    via::vec3 _FloatIconOffsetPos; // 0x150
    char pad_16c[0x4];
    float _ClothCollisionRadius; // 0x170
    char pad_174[0x4];
    System::String* _Body1Joint; // 0x178
    System::String* _Body2Joint; // 0x180
    chainsaw::PlayerCameraShakeUserData* _CameraShakeUserData; // 0x188
    int32_t _ItemDropMax; // 0x190
    char pad_194[0x4];
    chainsaw::EnemyActionCameraDOFParamUserData* _ActionCameraDOFParam; // 0x198
    System::Collections::Generic::List_1_chainsaw::EnemyCommonParamUserData::IndividualParam_* _StrongIndividualList; // 0x1a0
    char pad_1a8[0x8];
}; // Size: 0x1b0
#pragma pack(pop)
