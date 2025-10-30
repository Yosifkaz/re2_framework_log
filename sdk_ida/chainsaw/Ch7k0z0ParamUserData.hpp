#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeed_;
class System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeedMotSeq_;
class chainsaw::NameHash;
class ShotgunDamageParam;
class System::Collections::Generic::List_1_chainsaw::Ch7k0z0ParamUserData::ActionHashParam_;
class chainsaw::EnemyChapterParamUserData;
class via::AnimationCurve;
class chainsaw::FootLockDriverUserData;
class chainsaw::BlowMotionControlUserData;
class AreaNode;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class WalkLotteryInfo : public via::clr::ManagedObject {
    public:
        float LotteryRange; // 0x10
        char pad_14[0x4];
        chainsaw::NameHash* ProbabilityRankParamKeyName; // 0x18
        via::Range IntervalTime; // 0x20
    }; // Size: 0x38

    class ActionHashParam : public chainsaw::AppObjectBase {
    public:
        uint32_t _ActionHash; // 0x10
        char pad_14[0x4];
        chainsaw::NameHash* _ActionNameHash_k__BackingField; // 0x18
    }; // Size: 0x20

    class ActionHashParam__ {
    }; // Size: 0x0

    class RageModeParamaterData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass36_0 {
        public:
            char pad_0[0x10];
            int32_t currentRank; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass37_0 {
        public:
            char pad_0[0x10];
            int32_t currentRank; // 0x10
        }; // Size: 0x14

        chainsaw::EnemyChapterParamUserData* _WinceRegistUserData; // 0x10
        chainsaw::EnemyChapterParamUserData* _StoppingRegistUserData; // 0x18
        chainsaw::EnemyCommonParamUserData::ShotgunDamageParam* _ShotgunDamageParam; // 0x20
        via::Range _DownTime; // 0x28
        System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeed_* _RankSpeedList; // 0x40
        System::Collections::Generic::List_1_chainsaw::EnemyRankParamDataUserData::RankSpeedMotSeq_* _RankSpeedMotSeqList; // 0x48
    }; // Size: 0x50

    float _DetourRate; // 0x1b0
    float _AttackMoveStopDist; // 0x1b4
    via::Range _ChangeWalkVariationIntervalRange; // 0x1b8
    chainsaw::Ch7k0z0ParamUserData::WalkLotteryInfo* _WalkLottery; // 0x1d0
    chainsaw::Ch7k0z0ParamUserData::WalkLotteryInfo* _WalkLottery_Sister; // 0x1d8
    chainsaw::Ch7k0z0ParamUserData::WalkLotteryInfo* _WalkLottery_AngerSister; // 0x1e0
    via::AnimationCurve* _TurnAssistPowerForAngleSub; // 0x1e8
    float _TargetDistanceInTerritory; // 0x1f0
    bool _IsUseSightFindTimeCurveByZoneRate; // 0x1f4
    char pad_1f5[0x3];
    via::AnimationCurve* _SightFindTimeCurveByZoneRate; // 0x1f8
    float _ForceMoveHomecomingRange; // 0x200
    float _StopHomeComingTimer; // 0x204
    via::Range _GuardRange; // 0x208
    float _NotGuardBreakRate; // 0x220
    bool _AutoFootLockEnable; // 0x224
    char pad_225[0x3];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x228
    via::Range _DownTime; // 0x230
    float _ShotGunSmallReactionBreakAttenuationRate; // 0x248
    float _KilledCh1c0BreakStomachPartParf; // 0x24c
    float _FamilyKilledRecoveryRate; // 0x250
    via::Range _StealthKillAngle; // 0x254
    int32_t _DownFatalKnifeReduceValue; // 0x26c
    int32_t _BackStabKnifeReduceValue; // 0x270
    float _PushSwingCheckLen; // 0x274
    float _PushSwingIgnoreLen; // 0x278
    float _PushSwingIntervalSec; // 0x27c
    float _PushSwingNpcCheckLen; // 0x280
    float _PushSwingNpcIgnoreLen; // 0x284
    float _PushSwingNpcIntervalSec; // 0x288
    float _NoAttackTimerResetTimeToChanceTime; // 0x28c
    System::Collections::Generic::List_1_chainsaw::Ch7k0z0ParamUserData::ActionHashParam_* _EnableWeaponBlurredActionList; // 0x290
    chainsaw::BlowMotionControlUserData* _BlowMotionControlUserData; // 0x298
    float _StairFallDownMoveRate; // 0x2a0
    float _FirstKilledCh1c0Timer; // 0x2a4
    uint32_t _VibrationTriggerID; // 0x2a8
    float _DecayDistLimitNear; // 0x2ac
    float _DecayDistLimitFar; // 0x2b0
    float _ChangeRageModeHitPointPercent; // 0x2b4
    chainsaw::Ch7k0z0ParamUserData::RageModeParamaterData* _RageModeParamater; // 0x2b8
    float _RageRushMotionRootMovementRate; // 0x2c0
    char pad_2c4[0x4];
    chainsaw::CharacterArea::AreaNode* _ExecutionRotateToPlayerArea; // 0x2c8
}; // Size: 0x2d0
#pragma pack(pop)
