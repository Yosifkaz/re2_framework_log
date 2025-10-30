#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class via::AnimationCurve;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class GimmickAccessDistanceByFootPositionData : public via::clr::ManagedObject {
    public:
        int32_t _GimmickType; // 0x10
        char pad_14[0x4];
        via::AnimationCurve* _AccessDistance; // 0x18
    }; // Size: 0x20

    float _ShotGunMidReactionAttenuationRate; // 0x1b0
    float _ShotGunSmallReactionBreakAttenuationRate; // 0x1b4
    float _AddDamageRateDuringAttack; // 0x1b8
    float _AddDamageRateDuringDamage; // 0x1bc
    float _AddDamageRateDuringDead; // 0x1c0
    bool _IsUseAddDamageHitPointRate; // 0x1c4
    char pad_1c5[0x3];
    via::AnimationCurve* _AddDamageHitPointRateCurve; // 0x1c8
    via::Range _DownTime; // 0x1d0
    via::Range _BattleNearDistanceRange; // 0x1e8
    via::Range _MeleeBattleFarDistanceRange; // 0x200
    float _ApproachDesireThretholdDistanceUpdateTime; // 0x218
    via::Range _StepDesireBorderTimeRange; // 0x21c
    char pad_234[0x4];
    via::AnimationCurve* _TurnLimitAngleCurve; // 0x238
    float _AxisTurnRotationToSecond; // 0x240
    char pad_244[0x4];
    via::AnimationCurve* _CorrectAxisTurnRotationCurveByTargetDisitance; // 0x248
    via::AnimationCurve* _CorrectAxisTurnRotationCurveByAgentDetectRad; // 0x250
    via::AnimationCurve* _CorrectAxisTurnRotationCurveByMoveVelocity; // 0x258
    via::Range _AttackShotKeepAngleDegRange; // 0x260
    float _LariatTargetSideOffset; // 0x278
    float _AttackLariatAvoidPermitDistance; // 0x27c
    float _AttackShotCancelKickDistance; // 0x280
    float _AttackShotCancelKickAngleDeg; // 0x284
    float _CounterAttackPermitDistance; // 0x288
    int32_t _KneesUpFatalKnifeReduceValue; // 0x28c
    int32_t _DownFatalKnifeReduceValue; // 0x290
    int32_t _BackStabKnifeReduceValue; // 0x294
    via::Range _StealthKillAngle; // 0x298
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x2b0
}; // Size: 0x2b8
#pragma pack(pop)
