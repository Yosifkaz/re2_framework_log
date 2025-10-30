#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class PositioningSetting;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::PartnerClosedPositionUserData::Positio10733144144972872110;
class chainsaw::PartnerBodyUpdater;
class via::motion::Motion;
class chainsaw::CastResult;
class via::physics::CharacterController;
class chainsaw::MotionEventMediator;
class chainsaw::HitController;
class chainsaw::Ch2a1z0HeadUpdater;
class chainsaw::PartnerClosedPositionUserData;
class RequestInfo;
class chainsaw::PlayerBaseContext;
class StanginPositionSwitchingControl;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerClosedPositionController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PartnerClosedPositionUserData::PositioningSetting* _SelectedPositioning_k__BackingField; // 0x50
    bool _IsRequestFollowTargetClosedPosition_k__BackingField; // 0x58
    bool _IsBlockedWall_k__BackingField; // 0x59
    char pad_5a[0x2];
    int32_t _CurrentFlow_k__BackingField; // 0x5c
    int32_t _RequestMoveAction_k__BackingField; // 0x60
    bool _RequestMoveSpeedZero_k__BackingField; // 0x64
    bool _IsMoveAction_k__BackingField; // 0x65
    bool _IsDisableTurnBackOffsetAngleRate_k__BackingField; // 0x66
    char pad_67[0x1];
    float _ElapsedSecond_k__BackingField; // 0x68
    bool _IsPlayerBodyHit_k__BackingField; // 0x6c
    bool _IsAnyBodyHit_k__BackingField; // 0x6d
    char pad_6e[0x2];
    via::motion::Motion* _Motion_k__BackingField; // 0x70
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x78
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x80
    chainsaw::HitController* _HitController_k__BackingField; // 0x88
    chainsaw::PartnerBodyUpdater* _OwnerBodyUpdater_k__BackingField; // 0x90
    chainsaw::Ch2a1z0HeadUpdater* _OwnerHeadUpdater_k__BackingField; // 0x98
    chainsaw::PartnerClosedPositionUserData* _SettingData; // 0xa0
    chainsaw::ClosedPositionDefinition::RequestInfo* _RequestInfo; // 0xa8
    chainsaw::PlayerBaseContext* _TargetContextToCloseDistance; // 0xb0
    char pad_b8[0x8];
    via::vec3 _NowStandingPosOffset; // 0xc0
    char pad_dc[0x4];
    via::vec3 _OldStandingPosOffset; // 0xe0
    char pad_fc[0x4];
    via::vec3 _AimingStandingPosition; // 0x100
    char pad_11c[0x4];
    float _AimingStandingDistance; // 0x120
    float _MotionTransLengthXZ; // 0x124
    char pad_128[0x8];
    via::vec3 _CurrentTargetDirection; // 0x130
    float _CurrentMotTransUpRate; // 0x14c
    via::vec3 _KeepTargetPosition; // 0x150
    int32_t _ChaseDirectionType; // 0x16c
    int32_t _SlideDirectionType; // 0x170
    int32_t _SlideDirectionReverseCount; // 0x174
    bool _IsInPartnerCoverPosition; // 0x178
    bool _IsNearEnemy; // 0x179
    bool _RequestCrouchForNearEnemy; // 0x17a
    char pad_17b[0x5];
    via::vec3 _AimingSideOffset; // 0x180
    char pad_19c[0x4];
    float _PressWeightOriginal; // 0x1a0
    bool _IsBetweenWallAndPlayer; // 0x1a4
    char pad_1a5[0x3];
    int32_t _CurrentWeightType; // 0x1a8
    int32_t _CurrentStandPostionType; // 0x1ac
    int32_t _PrevStandPostionType; // 0x1b0
    char pad_1b4[0x4];
    chainsaw::ClosedPositionDefinition::StanginPositionSwitchingControl* _StanginPositionSwitchingControl; // 0x1b8
    bool _IsRequestTurnedBehind; // 0x1c0
    bool _IsExecuteTurnedBehind; // 0x1c1
    char pad_1c2[0x2];
    int32_t _NowOwnerPosition_TurnBehind; // 0x1c4
    char pad_1c8[0x8];
    via::vec3 _TurnedBehindStartPosition; // 0x1d0
    char pad_1ec[0x4];
    chainsaw::Timer* _PositionInterpolationTime; // 0x1f0
    chainsaw::Timer* _TransRateUpInterpolationTime; // 0x1f8
    chainsaw::Timer* _RunDelayTimer; // 0x200
    chainsaw::Timer* _WallHitCheckTimer; // 0x208
    chainsaw::Timer* _TurnedBehindWallHitCheckTimer; // 0x210
    chainsaw::Timer* _MoveEndTimer; // 0x218
    chainsaw::Timer* _ActionChangeWaitTimer; // 0x220
    chainsaw::Timer* _AvoidEnenmyCheckTimer; // 0x228
    chainsaw::Timer* _GunLineKeepTimer; // 0x230
    chainsaw::Timer* _NearEnemyTimer; // 0x238
    chainsaw::Timer* _NearEnemyKeepTimer; // 0x240
    chainsaw::Timer* _RequestTurnedBehindTimer; // 0x248
    chainsaw::Timer* _RangeLimitTimer; // 0x250
    chainsaw::Timer* _StartWallHitCheckTimer; // 0x258
    chainsaw::Timer* _PressWeightKeepTimer; // 0x260
    chainsaw::Timer* _ChangeOffsetTimer; // 0x268
    int32_t _PrevPositioningType; // 0x270
    char pad_274[0xc];
}; // Size: 0x280
#pragma pack(pop)
