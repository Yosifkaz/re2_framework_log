#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::FootLockDriverUserData;
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    via::Range _RockGetPlayerLengthRange; // 0x1b0
    uint32_t _VibrationTriggerID; // 0x1c8
    float _DecayDistLimitNear; // 0x1cc
    float _DecayDistLimitFar; // 0x1d0
    float _ThrowHouseSpeed; // 0x1d4
    via::Range _ForceThrowHouseTime; // 0x1d8
    float _AfterBigDashReduceRateHP; // 0x1f0
    float _DownTime; // 0x1f4
    float _AttackRunTargetPosFixDist; // 0x1f8
    via::Range _AttackRunWaitTime; // 0x1fc
    char pad_214[0x4];
    int32_t _DogAttackCount; // 0x218
    via::Range _DogSpawnTime; // 0x21c
    char pad_234[0xc];
    via::vec3 _GotoLuisPos; // 0x240
    int32_t _NormalWeakWinceRate; // 0x25c
    int32_t _ArmorWeakWinceRate; // 0x260
    via::Range _ChanceModeTime; // 0x264
    int32_t _TargetChangeDamage; // 0x27c
    float _TargetUpdateIntervalTypeB; // 0x280
    float _TargetReturnIntervalTypeB; // 0x284
    int32_t _CatchNpcDamage; // 0x288
    float _FatalKnifeTime; // 0x28c
    int32_t _FatalKnifeMax; // 0x290
    int32_t _FatalKnifeMaxKAI; // 0x294
    float _FatalDownTime; // 0x298
    float _FatalDownExtendTime; // 0x29c
    float _NpcChaseWince; // 0x2a0
    float _NpcCatchWince; // 0x2a4
    float _NpcChatchHandWinceRate; // 0x2a8
    via::Range _NpcChaseTimer; // 0x2ac
    float _NpcHoldDeadTimeSub; // 0x2c4
    char pad_2c8[0x8];
    via::vec3 _WarpAreaDeadSit; // 0x2d0
    char pad_2ec[0x4];
    via::vec3 _WarpPosPlDeadSit; // 0x2f0
    char pad_30c[0x4];
    via::vec3 _WarpPosEmDeadSit; // 0x310
    char pad_32c[0x4];
    float _WarpAreaBombSetDist; // 0x330
    char pad_334[0xc];
    via::vec3 _WarpPosPlBombSet; // 0x340
    char pad_35c[0x4];
    via::vec3 _ItemDropPos_TypeEF_Down; // 0x360
    char pad_37c[0x4];
    float _HoleEscapeVoiceTime; // 0x380
    float _HoleNaviCostUpTime; // 0x384
    float _HoleEscapeDist; // 0x388
    float _AttackJumpCorrectDist; // 0x38c
    float _Phase3IdleTiredWaitTime; // 0x390
    float _Phase3IdleTiredWaitTime_F; // 0x394
    float _DeadZoneOpenTime; // 0x398
    char pad_39c[0x4];
    via::vec3 _FurnaceCoverPos; // 0x3a0
    char pad_3bc[0x4];
    bool _AutoFootLockEnable; // 0x3c0
    char pad_3c1[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x3c8
    chainsaw::VariableColliderShape__* _NoGrappleAreas; // 0x3d0
    chainsaw::VariableColliderShape__* _NoFatalAreas; // 0x3d8
    float _KnifeCustomSpeed; // 0x3e0
    float _MotSpeedRatePhase3; // 0x3e4
    float _MoveSpeedRate; // 0x3e8
    float _MoveFastSpeedRate; // 0x3ec
}; // Size: 0x3f0
#pragma pack(pop)
