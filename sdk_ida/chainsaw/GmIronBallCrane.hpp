#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\OBB.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AIMapEffectorApplier;
class chainsaw::SetFlagSettings;
class chainsaw::CameraShakeParam;
class via::GameObject;
class chainsaw::AnimationController;
class chainsaw::SequenceTrackUpdater;
class chainsaw::IronBallCraneArmControlUnit;
class chainsaw::CharacterTalkSettings;
class System::String__;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::CheckFlagSettings;
class Handle;
class DamageInfo;
class System::Object;
class chainsaw::GmCustomNpcCheck;
class chainsaw::CharacterContext;
class System::Action_1_share::GameObjectStateSetResult_;
class chainsaw::IronBallCranePendulumControlUnit;
class chainsaw::GmIronBallCrane;
class System::Action_1_System::Boolean_;
class via::navigation::AIMapEffector;
class chainsaw::MessageSettings;
class System::Collections::Generic::List_1_System::String_;
class chainsaw::ContextID;
class chainsaw::MotionEventMediator;
class via::vec3__;
class chainsaw::GmBreakWall;
class chainsaw::MotionJackSupplier;
class via::Joint;
class via::physics::Colliders;
class chainsaw::PortrayalParam;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_via::navigation::AIMapEffector_;
class System::Collections::Generic::List_1_chainsaw::GmIronBallCrane::AttackHistory_;
class chainsaw::IronBallCraneEnemySensor;
#pragma pack(push, 1)
class chainsaw::GmIronBallCrane : public chainsaw::GmOMUnitBase {
public:
    class EventWarpInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 DestinationPos; // 0x10
        char pad_2c[0x4];
        via::vec3 PlayerPos; // 0x30
        char pad_4c[0x14];
    }; // Size: 0x60

    class DriverSwingMessageSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _MinHp; // 0x10
        int32_t _MaxHp; // 0x14
        int32_t _MessageCallType; // 0x18
        char pad_1c[0x4];
        System::String__* _MessageSettingsKeys; // 0x20
        bool _Once; // 0x28
        char pad_29[0x3];
        int32_t _ChoiceMode; // 0x2c
        int32_t _Priority; // 0x30
        float _Weight; // 0x34
    }; // Size: 0x38

    class DriverSwingMessageSetting__ {
    }; // Size: 0x0

    class DriverHazerdMessageSetting : public chainsaw::AppObjectBase {
    public:
        System::String__* _MessageSettingsKeys; // 0x10
        int32_t _ChoiceMode; // 0x18
        float _CallInterval; // 0x1c
    }; // Size: 0x20

    class EnemyDropoutMessageSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _MessageCallType; // 0x10
        int32_t _DropoutCount; // 0x14
        System::String* _CallKey; // 0x18
    }; // Size: 0x20

    class EnemyDropoutMessageSetting__ {
    }; // Size: 0x0

    class DriverPlDamageMessageSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _MessageCallType; // 0x10
        char pad_14[0x4];
        System::String__* _MessageSettingsKeys; // 0x18
        int32_t _ChoiceMode; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class IRideonPointGimmick : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RideonPoint : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterContext* _Occupant_k__BackingField; // 0x10
        int32_t _OccupationGeneration_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::GameObjectRef _Gimmick; // 0x20
    }; // Size: 0x50

    class RideonPoint__ {
    }; // Size: 0x0

    class EnduranceSetting : public chainsaw::AppObjectBase {
    public:
        int32_t Difficulty; // 0x10
        float EnduranceTime; // 0x14
    }; // Size: 0x18

    class EnduranceSetting__ {
    }; // Size: 0x0

    class DriverSwingMessageWork : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmIronBallCrane::DriverSwingMessageSetting* _Setting_k__BackingField; // 0x10
        int32_t _CallCount_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class DriverSwingMessageWork__ {
    }; // Size: 0x0

    class DriverHazerdMessageWork : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmIronBallCrane::DriverHazerdMessageSetting* _Setting_k__BackingField; // 0x10
        int32_t _CallCount_k__BackingField; // 0x18
        float _CallIntervalTimer_k__BackingField; // 0x1c
    }; // Size: 0x20

    class DriverPlDamageMessageWork : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmIronBallCrane::DriverPlDamageMessageSetting* _Setting_k__BackingField; // 0x10
        int32_t _CallCount_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AttackHistory : public chainsaw::AppObjectBase {
    public:
        System::Object* _Object_k__BackingField; // 0x10
        float _AttackTime_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AttackHistory__ {
    }; // Size: 0x0

    class IRideonPointBatchGimmick : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RideonPointMediator : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass25_0 {
        public:
            char pad_0[0x10];
            chainsaw::GmIronBallCrane::RideonPointMediator* __4__this; // 0x10
            System::Action_1_System::Boolean_* result; // 0x18
        }; // Size: 0x20

        int32_t _RideonPointIndex_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterContext* _Occupant_k__BackingField; // 0x18
        int32_t _OccupationGeneration_k__BackingField; // 0x20
        char pad_24[0x4];
        chainsaw::GmIronBallCrane* _IronBallCrane_k__BackingField; // 0x28
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass282_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass300_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmIronBallCrane* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::CharacterContext* context; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass307_0 {
    public:
        char pad_0[0x10];
        bool set; // 0x10
        char pad_11[0x7];
        chainsaw::GmIronBallCrane* __4__this; // 0x18
        chainsaw::CharacterContext* context; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass308_0 {
    public:
        char pad_0[0x10];
        via::GameObject* bodyObject; // 0x10
        bool set; // 0x18
        char pad_19[0x7];
        chainsaw::GmIronBallCrane* __4__this; // 0x20
        System::Action_1_share::GameObjectStateSetResult_* appliedEvent; // 0x28
    }; // Size: 0x30

    class Crane__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class MessageChoiceType__ {
    }; // Size: 0x0

    class MessageCallType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MessageCallType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MessageChoiceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Crane : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _DebugInvincibleWall_k__BackingField; // 0x90
    char pad_91[0x3];
    float _CraneEnduranceRate_k__BackingField; // 0x94
    int32_t _DriverMotionState_k__BackingField; // 0x98
    int32_t _DriverMotionFeedbackState_k__BackingField; // 0x9c
    bool _WallHit_k__BackingField; // 0xa0
    bool _IgnoreWallHit_k__BackingField; // 0xa1
    bool _EnteredStep_k__BackingField; // 0xa2
    char pad_a3[0x1];
    int32_t _CurrentStep_k__BackingField; // 0xa4
    bool _IsFinishedForPartnerRideonEvent_k__BackingField; // 0xa8
    char pad_a9[0x7];
    chainsaw::AnimationController* _AnimationController; // 0xb0
    chainsaw::MotionEventMediator* _MotionEventMediator; // 0xb8
    via::motion::MotionFsm2* _MotionFsm; // 0xc0
    chainsaw::SetFlagSettings* _SetFlag; // 0xc8
    chainsaw::CheckFlagSettings* _CheckFlag; // 0xd0
    System::Collections::Generic::List_1_System::String_* _CraneMotionChangeRequests; // 0xd8
    chainsaw::GmIronBallCrane::EventWarpInfo* _EventWarpInfo; // 0xe0
    int32_t _IronBallAttackDamage; // 0xe8
    char pad_ec[0x4];
    via::GameObjectRef _BreakWallObject; // 0xf0
    chainsaw::GmIronBallCrane::DriverHazerdMessageSetting* _DriverHazerdMessageSetting; // 0x120
    chainsaw::GmIronBallCrane::EnemyDropoutMessageSetting__* _EnemyDropoutMessageSettings; // 0x128
    chainsaw::GmIronBallCrane::DriverPlDamageMessageSetting* _DriverPlDamageMessageSetting; // 0x130
    char pad_138[0x8];
    via::OBB _DisembarkationAreaWithPlayer; // 0x140
    float _LightAttackSpeedThreshold; // 0x1ac
    float _MidleAttackSpeedThreshold; // 0x1b0
    float _HeavyAttackSpeedThreshold; // 0x1b4
    float _AttackCollisionVelocityOffsetRate; // 0x1b8
    float _AttackCollisionVelocityOffsetMin; // 0x1bc
    float _AttackCollisionVelocityOffsetMax; // 0x1c0
    char pad_1c4[0x4];
    chainsaw::CameraShakeParam* _WallHitCameraShakeParam; // 0x1c8
    float _PreWallBreakNotifyAtArmSwingRate; // 0x1d0
    char pad_1d4[0x4];
    chainsaw::GmIronBallCrane::EnduranceSetting__* _EnduranceSettings; // 0x1d8
    chainsaw::GmIronBallCrane::EnduranceSetting__* _SortedEnduranceSettings; // 0x1e0
    float _CautionEnduranceRate; // 0x1e8
    char pad_1ec[0x4];
    System::String* _DoorJackSetFlagKey; // 0x1f0
    int32_t _RideonPointOccupationGeneration; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::GmBreakWall* _GmBreakWall; // 0x200
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0x208
    System::Guid _SeqHandle; // 0x210
    chainsaw::ContextID* _GimmickOccupiedUserCh; // 0x230
    chainsaw::ContextID* _GimmickOccupiedUserGm; // 0x238
    via::Joint* _IronBallJoint; // 0x240
    char pad_248[0x8];
    via::vec3 _BallPosWhenWallHit; // 0x250
    char pad_26c[0x4];
    System::Guid _MotionrExpressionID; // 0x270
    chainsaw::GmIronBallCrane::DriverSwingMessageWork__* _DriverSwingMessageWorks; // 0x290
    chainsaw::GmIronBallCrane::DriverSwingMessageWork__* _BallHitMessageWorks; // 0x298
    chainsaw::GmIronBallCrane::DriverHazerdMessageWork* _DriverHazerdMessageWork; // 0x2a0
    chainsaw::GmIronBallCrane::DriverPlDamageMessageWork* _DriverPlDamageMessageWork; // 0x2a8
    chainsaw::MessageSettings* _MessageSettings; // 0x2b0
    chainsaw::PortrayalParam* _CurrentMessageParam; // 0x2b8
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0x2c0
    chainsaw::CharacterTalkSettings* _CharacterTalkSettings; // 0x2c8
    chainsaw::IronBallCraneArmControlUnit* _ArmControlUnit; // 0x2d0
    chainsaw::IronBallCranePendulumControlUnit* _PendulumControlUnit; // 0x2d8
    via::navigation::AIMapEffector* _NaviCutUpperBody0; // 0x2e0
    via::navigation::AIMapEffector* _NaviCutUpperBody1; // 0x2e8
    System::Collections::Generic::List_1_via::navigation::AIMapEffector_* _NaviCutIronBalls; // 0x2f0
    System::Collections::Generic::List_1_chainsaw::GmIronBallCrane::AttackHistory_* _AttackHistories; // 0x2f8
    bool _SetCranePosture; // 0x300
    bool _SetDriverPosture; // 0x301
    char pad_302[0x6];
    chainsaw::CharacterContext* _PlayerContextForDamage; // 0x308
    bool _IronBallIsHitPlayer; // 0x310
    char pad_311[0x7];
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x318
    chainsaw::IronBallCraneEnemySensor* _EnemySensor; // 0x320
    int32_t _ExpressionID; // 0x328
    bool _RequestGetoff; // 0x32c
    char pad_32d[0x3];
    int32_t _AttachEnemyDropoutCounter; // 0x330
    int32_t _SwingCount; // 0x334
    char pad_338[0x8];
}; // Size: 0x340
#pragma pack(pop)
