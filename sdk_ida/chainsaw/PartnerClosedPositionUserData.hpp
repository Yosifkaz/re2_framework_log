#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class StandingPositionType__;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PartnerClosedPositionUserData : public chainsaw::AppUserdataBase {
public:
    class PositioningSetting : public chainsaw::AppObjectBase {
    public:
        bool _Enable; // 0x10
        char pad_11[0x7];
        chainsaw::NameHash* _PositioningName; // 0x18
        float _LimitStandingPosDistance; // 0x20
        float _StandingPosInterpolationRate; // 0x24
        float _AttacheRootOffsetAngleRad; // 0x28
        int32_t _Mode; // 0x2c
        float _CorrectionMotionTransRate; // 0x30
        float _MaxMotionTransRate; // 0x34
        float _MaxMotionTransRate_Adsorption; // 0x38
        float _MaxMotionTransRate_AdsorptionBattle; // 0x3c
        float _MaxMotionTransRate_AdsorptionSquat; // 0x40
        float _MaxMotionTransRate_OutRange; // 0x44
        float _MaxTransUpInterpolationTimeSeconds; // 0x48
        int32_t _StandPositionCalculation; // 0x4c
        float _ChangeStandingPosTimeSeconds; // 0x50
        float _ChangeStandingPosTimeSecondsForAnotherAction; // 0x54
        bool _IsBehindMode; // 0x58
        char pad_59[0x3];
        float _MaxSpeedPerSecondInBehindMode; // 0x5c
        float _PtoP_BackDistance; // 0x60
        bool _IsUsePtoPFrontDist; // 0x64
        char pad_65[0x3];
        float _PtoP_FrontDistance; // 0x68
        float _PtoP_MaxAngleDegRate; // 0x6c
        chainsaw::PartnerClosedPositionUserData::StandPositioningInfo__* _StandingPosOffsetList; // 0x70
    }; // Size: 0x78

    class PositioningSetting__ {
    }; // Size: 0x0

    class MoveGoalInfo : public chainsaw::AppObjectBase {
    public:
        float _MoveStopDistance; // 0x10
        float _DashStartDistance; // 0x14
        float _RunStartDistance; // 0x18
        float _WalkStartDistance; // 0x1c
        float _MoveStopWaitRate; // 0x20
    }; // Size: 0x24

    class TransScaleDownInfo : public chainsaw::AppObjectBase {
    public:
        float _PlHoldScaleRate; // 0x10
        float _PlWalkBackAngleDeg; // 0x14
        float _PlWalkFrontAngleDeg; // 0x18
        float _PlWalkFrontScaleRate; // 0x1c
        float _PlWalkSideScaleRate; // 0x20
    }; // Size: 0x24

    class MoveActionLevelDownInfo : public chainsaw::AppObjectBase {
    public:
        float _NoMovementSpeedPerSec; // 0x10
        float _FromIdleToRunDistance; // 0x14
    }; // Size: 0x18

    class OpenPositioningSetting : public chainsaw::AppObjectBase {
    public:
        class StandingPositionInfo : public chainsaw::AppObjectBase {
        public:
            int32_t _PositionType; // 0x10
            float _OffsetAngleRad; // 0x14
        }; // Size: 0x18

        class StandingPositionInfo__ {
        }; // Size: 0x0

        class PositioningPriorityInfo : public chainsaw::AppObjectBase {
        public:
            float _MinAngleRangeRad; // 0x10
            float _MaxAngleRangeRad; // 0x14
            chainsaw::ClosedPositionDefinition::StandingPositionType__* _Priorities; // 0x18
        }; // Size: 0x20

        class PositioningPriorityInfo__ {
        }; // Size: 0x0

        float _FrontAngleRad; // 0x10
        float _DistanceToPlayer; // 0x14
        float _MinDistanceToChangePosition; // 0x18
        float _MaxDistanceToChangePosition; // 0x1c
        chainsaw::PartnerClosedPositionUserData::OpenPositioningSetting::StandingPositionInfo__* _PositionInfo; // 0x20
        chainsaw::PartnerClosedPositionUserData::OpenPositioningSetting::PositioningPriorityInfo__* _PositioningPriorityInfos; // 0x28
    }; // Size: 0x30

    class StandPositioningInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _StandPostionType; // 0x10
        char pad_14[0xc];
        via::vec3 _StandingPosOffset; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class StandPositioningInfo__ {
    }; // Size: 0x0

    bool _EnableOpenClosePosition; // 0x20
    char pad_21[0x3];
    float _WaitChangePositioningTimerSec; // 0x24
    chainsaw::PartnerClosedPositionUserData::PositioningSetting__* _PositioningSettings; // 0x28
    float _StartingRange; // 0x30
    float _EndRange; // 0x34
    float _HomePositionRange; // 0x38
    float _BlockedWallDistance; // 0x3c
    float _MoveEndTimeMax; // 0x40
    via::Range _RunDelayTyimeSec; // 0x44
    via::Range _CrouchAngleRangeOfHolding; // 0x5c
    float _TurnedBehindOutAngleDeg; // 0x74
    float _TurnedBehindOutDistance; // 0x78
    float _PartnerCoverInAngleDeg; // 0x7c
    float _PartnerCoverInDistance; // 0x80
    float _PartnerCoverOutAngleDeg; // 0x84
    float _PartnerCoverOutDistance; // 0x88
    float _IncreasedAdsorptionDistance; // 0x8c
    chainsaw::PartnerClosedPositionUserData::MoveGoalInfo* _BattleMoveGoalInfo; // 0x90
    chainsaw::PartnerClosedPositionUserData::MoveGoalInfo* _NoBattleMoveGoalInfo; // 0x98
    chainsaw::PartnerClosedPositionUserData::MoveGoalInfo* _WirelessMoveGoalInfo; // 0xa0
    float _UseWalkTurnRange; // 0xa8
    float _UseTurnBackAngleDeg; // 0xac
    float _AngleToTurn90Deg; // 0xb0
    float _AngleToTurnLimitDeg; // 0xb4
    float _TurnInterpolationTimeSecondsForPos; // 0xb8
    float _TurnInterpolationTimeSecondsForRot; // 0xbc
    float _TurnBackOffsetAngleRate; // 0xc0
    float _TurnBackOffsetAngleInterpolationTime; // 0xc4
    bool _IsTurnBackUpdateAfterPressTiming; // 0xc8
    char pad_c9[0x3];
    float _FallingSpeedWhileHoldingHands; // 0xcc
    float _DistancePlayerWalkedTowards; // 0xd0
    float _DistancePlayerSquatWalkedTowards; // 0xd4
    float _AngleDegPlayerWalkedTowards; // 0xd8
    float _UseJogTurnRange; // 0xdc
    float _UseJogTurnRangePlWalk; // 0xe0
    float _UseTurnAngleDeg; // 0xe4
    float _UseTurnAngleDegPlWalk; // 0xe8
    float _StandPosBaseScore; // 0xec
    float _StandPosChangeCheckEnemyDistance; // 0xf0
    float _StandPosChangeCheckEnemyWaitTimeMax; // 0xf4
    float _StandPosChangeCheckEnemyNoUseTimeMax; // 0xf8
    float _StandPosChangeCheckWallHitWaitTimeMax; // 0xfc
    float _StandPosChangeCheckWallHitNoUseTimeMax; // 0x100
    float _GunLineKeepTimeMax; // 0x104
    float _GunLineFrontAngleDeg; // 0x108
    float _HoldGunLineKeepTimeMax; // 0x10c
    float _CrouchCheckEnemyDistance; // 0x110
    float _CrouchCheckEnemyOutDistance; // 0x114
    float _CrouchCheckNearEnemyDuration; // 0x118
    float _CrouchCheckNearEnemyInterval; // 0x11c
    float _CrouchCheckNearEnemyStandKeepInterval; // 0x120
    float _TurnBehindSideLength; // 0x124
    float _TurnBehindRearLength; // 0x128
    float _TurnBehindArrivalLength; // 0x12c
    float _TurnBehindEndLength; // 0x130
    float _TurnBehindGoInsaideTime; // 0x134
    float _AutoTurnedBehindStartLengthInBattle; // 0x138
    float _AutoTurnedBehindEndLengthInBattle; // 0x13c
    float _AutoTurnedBehindTimeInBattle; // 0x140
    float _AutoTurnedBehindFrontAngleDegInBattle; // 0x144
    float _RangeLimitInterpolationTime; // 0x148
    float _HeadHitOutLength; // 0x14c
    float _HeadToHeadHitOutLength; // 0x150
    float _ElbowToHandHitOutLength; // 0x154
    float _SquatHitOutLength; // 0x158
    float _PlHitSlideDiffAngleDeg; // 0x15c
    float _PlHitSlideAngleDegPerSec; // 0x160
    char pad_164[0x4];
    chainsaw::PartnerClosedPositionUserData::TransScaleDownInfo* _TransScaleDown; // 0x168
    chainsaw::PartnerClosedPositionUserData::MoveActionLevelDownInfo* _MoveActionLevelDown; // 0x170
    chainsaw::PartnerClosedPositionUserData::OpenPositioningSetting* _OpenPositioning; // 0x178
}; // Size: 0x180
#pragma pack(pop)
