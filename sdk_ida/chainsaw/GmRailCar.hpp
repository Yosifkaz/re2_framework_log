#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Sphere.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\GimmickContext.hpp"
class Information;
class chainsaw::MotionJackSupplier;
class chainsaw::AnimationController;
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::GmRailCar::TriggerPoint_;
class chainsaw::GmRailSwitch;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::InteractHolder;
class via::effect::script::ObjectEffectManager;
class chainsaw::ContextID__;
class ExternalProperty;
class chainsaw::ContextID;
class via::effect::ExternParameter;
class via::GameObject;
class AutoWalkRequestData;
class System::Collections::Generic::List_1_System::Boolean_;
class via::effect::script::CreatedEffectContainer;
class chainsaw::posteffect::VehicleLayer;
class chainsaw::DampingParam;
class Settings;
class chainsaw::SetFlagSettings;
class chainsaw::DampingFloat;
class via::physics::Colliders;
class chainsaw::RailPointData;
class via::motion::SetMotionTransitionInfo;
class chainsaw::GmRailCar;
class via::motion::Motion;
class chainsaw::RailCarCrew;
class System::Object;
class DamageInfo;
class SoundSwitchEnumPairBase_;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::GmRail;
class chainsaw::HitController;
class System::Collections::Generic::List_1_via::effect::ExternParameter_;
class via::dynamics::RigidBodySet;
class System::Action_2_via::GameObject_via::dynamics::RigidBodySet_;
class chainsaw::SequenceTrackUpdater;
class chainsaw::RailCarFeedback;
class via::physics::RequestSetCollider;
class chainsaw::MotionEventMediator;
class chainsaw::SoundContainerApp;
class chainsaw::DefaultMessageParamHandle;
class chainsaw::CharacterDynamicMotionBankAttacher;
class System::Collections::Generic::List_1_chainsaw::GmRailCar::RailSwitchCompornent_;
class chainsaw::EnemySpawnParam;
class Settings;
class chainsaw::Accessor_RailCar_Gm;
class via::Joint;
class via::userdata::UserVariablesResourceHolder;
class chainsaw::AutoSaveSetting;
class via::threading::SimpleReaderWriterLock;
class chainsaw::GmOilDrum;
class chainsaw::FlagCondition;
class System::Collections::Generic::List_1_chainsaw::GmRailCar::RailSwitchInfo_;
class via::motion::DynamicMotionBank;
class chainsaw::RailCarParamData;
class chainsaw::RailCarDamageParamData;
class Param;
class chainsaw::RailCarFeedbackUserdata;
#pragma pack(push, 1)
class chainsaw::GmRailCar : public chainsaw::GmOMUnitBase {
public:
    class SpeedAdjuster : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Point : public chainsaw::AppObjectBase {
    public:
        System::String* RailName; // 0x10
        int32_t _RailNo; // 0x18
        char pad_1c[0x4];
        via::vec3 _Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class RailSwitchCompornent : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef RailSwitchObjRef; // 0x10
    }; // Size: 0x40

    class RailSwitchCompornent__ {
    }; // Size: 0x0

    class Effect : public chainsaw::AppObjectBase {
    public:
        via::effect::script::ObjectEffectManager* _ObjEffectManager; // 0x10
        via::effect::script::ObjectEffectManager::ExternalProperty* _ExternalProperty; // 0x18
        via::effect::ExternParameter* _ExternParameter; // 0x20
    }; // Size: 0x28

    class FaildDerailmentInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 AngularValocity; // 0x10
        char pad_2c[0x4];
        via::vec3 _Position_k__BackingField; // 0x30
        char pad_4c[0x14];
    }; // Size: 0x60

    class ReactionArea : public chainsaw::AppObjectBase {
    public:
        int32_t _Reaction_k__BackingField; // 0x10
        char pad_14[0xc];
        via::Sphere _Area_k__BackingField; // 0x20
    }; // Size: 0x4c

    class DyingEffect : public chainsaw::AppObjectBase {
    public:
        class Status__ {
        }; // Size: 0x0

        class Status : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Status; // 0x10
        char pad_14[0x4];
        via::effect::script::ObjectEffectManager* Manager; // 0x18
        via::effect::script::CreatedEffectContainer* Container; // 0x20
    }; // Size: 0x28

    class InteractSetting : public chainsaw::AppObjectBase {
    public:
        float InteractRange; // 0x10
        char pad_14[0xc];
        via::vec3 PosOffset; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class RailSwitchInfo : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef RailSwitchRef; // 0x10
    }; // Size: 0x40

    class RailSwitchInfo__ {
    }; // Size: 0x0

    class Point__ {
    }; // Size: 0x0

    class ConstantVelocityPoint : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmRailCar::Point* _StartPoint; // 0x10
        chainsaw::GmRailCar::Point* _EndPoint; // 0x18
        float _TargetSpeed; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class ConstantVelocityPoint__ {
    }; // Size: 0x0

    class ConstantVelocityPointList : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmRailCar::ConstantVelocityPoint__* ConstantVelocityPoints; // 0x10
        chainsaw::DampingParam* DampingParam; // 0x18
        int32_t _Index_k__BackingField; // 0x20
        char pad_24[0x4];
        chainsaw::DampingFloat* _DampingRate_k__BackingField; // 0x28
        System::Nullable_1_System::Single_ _Speed_k__BackingField; // 0x30
    }; // Size: 0x48

    class ReactionPoint : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmRailCar::Point* _StartPoint; // 0x10
        chainsaw::GmRailCar::Point* _EndPoint; // 0x18
        int32_t _Type; // 0x20
        char pad_24[0x4];
        chainsaw::ContextID* _RelationGimmickContextID; // 0x28
        bool _GmFlag; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class ReactionPoint__ {
    }; // Size: 0x0

    class ReactionPointList : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmRailCar::ReactionPoint__* Points; // 0x10
        int32_t _CurrentIndex_k__BackingField; // 0x18
        int32_t _Type_k__BackingField; // 0x1c
        bool _HasType_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class LookViewPoint : public chainsaw::AppObjectBase {
    public:
        bool _Enabled; // 0x10
        char pad_11[0x7];
        chainsaw::GmRailCar::Point* _StartPoint; // 0x18
        chainsaw::GmRailCar::Point* _EndPoint; // 0x20
        char pad_28[0x8];
        via::vec3 _TargetPosition; // 0x30
    }; // Size: 0x4c

    class SpeechPoint : public chainsaw::GmRailCar::Point {
    public:
        class Type__ {
        }; // Size: 0x0

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CallType; // 0x40
        char pad_44[0x4];
        chainsaw::ContextID* _RelationGimmickContextID; // 0x48
        bool _GmFlag; // 0x50
        char pad_51[0x7];
    }; // Size: 0x58

    class SpeechPoint__ {
    }; // Size: 0x0

    class SpeechPointList : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmRailCar::SpeechPoint__* Points; // 0x10
        int32_t _CurrentIndex_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TriggerPoint : public chainsaw::GmRailCar::Point {
    public:
        int32_t _EnemyCount; // 0x40
        char pad_44[0x4];
        chainsaw::NameHash* _SetFlagName; // 0x48
        bool _Passed_k__BackingField; // 0x50
        char pad_51[0x7];
    }; // Size: 0x58

    class TriggerPoint__ {
    }; // Size: 0x0

    class TriggerPointList : public chainsaw::AppObjectBase {
    public:
        chainsaw::SetFlagSettings* _SetFlagSettings_k__BackingField; // 0x10
        float _GoalDistance_k__BackingField; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::List_1_chainsaw::GmRailCar::TriggerPoint_* _Points; // 0x20
    }; // Size: 0x28

    class CrushEffect : public chainsaw::AppObjectBase {
    public:
        System::String* RailName; // 0x10
        uint32_t EffectContainerID; // 0x18
        uint32_t EffectElementIDID; // 0x1c
    }; // Size: 0x20

    class CrushEffect__ {
    }; // Size: 0x0

    class RailCarSaveData : public chainsaw::GimmickContext::AccessoryData {
    public:
        bool IsSaveData; // 0x10
        bool CrewRideOn; // 0x11
        bool SubCrewRideOn; // 0x12
        char pad_13[0x1];
        float Speed; // 0x14
        float OldSpeed; // 0x18
        float NatureSpeed; // 0x1c
        float RailDistance; // 0x20
        int32_t RailNo; // 0x24
        System::Guid PrevPlayerWeapon; // 0x28
        char pad_48[0x8];
        via::vec3 Position; // 0x50
        char pad_6c[0x10];
    }; // Size: 0x7c

    class MotionDefinition : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class EffectDefine : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Sound : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class FlagHash : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass670_0 {
    public:
        char pad_0[0x10];
        float deltaSeconds; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass673_0 {
    public:
        char pad_0[0x10];
        float deltaSeconds; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass674_0 {
    public:
        char pad_0[0x10];
        float deltaSeconds; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass712_0 {
    public:
        char pad_0[0x10];
        chainsaw::RailPointData* data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass731_0 {
    public:
        char pad_0[0x10];
        float height; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass734_0 {
    public:
        char pad_0[0x10];
        float deltaSeconds; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass737_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRailCar* __4__this; // 0x10
        int32_t reaction; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass772_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::ArrayExtension::FindFunction_1_soundlib::SoundSwitchAppBase::SoundSwitchEnumPairBase_* __9__1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass810_0 {
    public:
        char pad_0[0x10];
        float deltaSeconds; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass827_0 {
    public:
        char pad_0[0x10];
        chainsaw::RailCarCrew* result; // 0x10
        chainsaw::CharacterContext* context; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass829_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterContext* context; // 0x10
        uint32_t seatBit; // 0x18
        char pad_1c[0x4];
        via::motion::SetMotionTransitionInfo* transitionInfo; // 0x20
        bool fullNameState; // 0x28
        char pad_29[0x3];
        uint32_t stateNameHash; // 0x2c
    }; // Size: 0x30

    class __c__DisplayClass837_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRailCar* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 speed; // 0x20
    }; // Size: 0x3c

    class StateType__ {
    }; // Size: 0x0

    class LandingType__ {
    }; // Size: 0x0

    class DamageType__ {
    }; // Size: 0x0

    class RideOn__ {
    }; // Size: 0x0

    class ReactionType__ {
    }; // Size: 0x0

    class AttrType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class FailedType__ {
    }; // Size: 0x0

    class ReactionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FailedType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RideOn : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DamageType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttrType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LandingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t FlagChainsawDeadHash; // 0x90
    float _Speed_k__BackingField; // 0x94
    float _OldSpeed_k__BackingField; // 0x98
    float _NatureSpeed_k__BackingField; // 0x9c
    float _FixedSpeed_k__BackingField; // 0xa0
    float _RailDistance_k__BackingField; // 0xa4
    int32_t _RailNo_k__BackingField; // 0xa8
    float _TiltBrakeRate_k__BackingField; // 0xac
    int32_t _LinkedCount_k__BackingField; // 0xb0
    bool _Linked_k__BackingField; // 0xb4
    bool _LinkedChildHasCrew_k__BackingField; // 0xb5
    bool _Finish_k__BackingField; // 0xb6
    bool _Failed_k__BackingField; // 0xb7
    char pad_b8[0x8];
    via::vec3 _OldPosition_k__BackingField; // 0xc0
    char pad_dc[0x4];
    float _Tilt_k__BackingField; // 0xe0
    float _TiltTop_k__BackingField; // 0xe4
    float _FallDownTilt_k__BackingField; // 0xe8
    float _LastTiltBoundPower_k__BackingField; // 0xec
    float _OutForceTiltMax_k__BackingField; // 0xf0
    bool _ReturnTilt_k__BackingField; // 0xf4
    bool _ReturnTiltUseMot_k__BackingField; // 0xf5
    char pad_f6[0x2];
    float _ReturnTiltBase_k__BackingField; // 0xf8
    float _ReturnTiltTime_k__BackingField; // 0xfc
    int32_t _TiltBoundCount_k__BackingField; // 0x100
    bool _LastFloating_k__BackingField; // 0x104
    char pad_105[0x3];
    float _TopFloatingHeight_k__BackingField; // 0x108
    float _FloatingTime_k__BackingField; // 0x10c
    bool _Landing_k__BackingField; // 0x110
    bool _IsJumping_k__BackingField; // 0x111
    bool _IsFalling_k__BackingField; // 0x112
    bool _Brake_k__BackingField; // 0x113
    float _BrakeEffectDelayTimer_k__BackingField; // 0x114
    float _StopDistSpeed_k__BackingField; // 0x118
    float _RailTilt_k__BackingField; // 0x11c
    via::vec3 _MoveSpeed_k__BackingField; // 0x120
    char pad_13c[0x4];
    via::vec3 _RailCarPos_k__BackingField; // 0x140
    char pad_15c[0x4];
    via::Quaternion _RailRot_k__BackingField; // 0x160
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x180
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x188
    chainsaw::SoundContainerApp* _SoundContainer_k__BackingField; // 0x190
    chainsaw::GmRailCar* _LinkedLeadCar_k__BackingField; // 0x198
    chainsaw::GmRailCar* _LinkedBackCar_k__BackingField; // 0x1a0
    chainsaw::RailCarCrew* _Crew_k__BackingField; // 0x1a8
    chainsaw::RailCarCrew* _SubCrew_k__BackingField; // 0x1b0
    chainsaw::RailCarCrew* _BombCrew_k__BackingField; // 0x1b8
    chainsaw::GmRailCar* _HoldTargetRailCar_k__BackingField; // 0x1c0
    bool IsLoadDataRequestReserveCrew; // 0x1c8
    bool IsLoadDataRequestReserveSubCrew; // 0x1c9
    bool IsReserveBombCrew; // 0x1ca
    char pad_1cb[0x5];
    chainsaw::GmRailCar* _HoldReserveRailCar_k__BackingField; // 0x1d0
    via::GameObject* _CameraObject_k__BackingField; // 0x1d8
    chainsaw::InteractHolder* _InteractHolder_k__BackingField; // 0x1e0
    chainsaw::MotionJackSupplier* _RefMotionJack_k__BackingField; // 0x1e8
    chainsaw::GmRailCar* _ContactCarF_k__BackingField; // 0x1f0
    chainsaw::GmRailCar* _ContactCarB_k__BackingField; // 0x1f8
    chainsaw::DefaultMessageParamHandle* _TiltMessageHandle_k__BackingField; // 0x200
    chainsaw::AnimationController* _AnimationController_k__BackingField; // 0x208
    int32_t _CurrentState_k__BackingField; // 0x210
    char pad_214[0x4];
    chainsaw::CharacterDynamicMotionBankAttacher* _FacialDynamicMotionBankAttacher_k__BackingField; // 0x218
    via::motion::Motion* _Motion; // 0x220
    via::motion::MotionFsm2* _MFsm; // 0x228
    via::effect::script::ObjectEffectManager* _Effect; // 0x230
    System::Object* _StepLockObject; // 0x238
    int32_t _CurrentStep; // 0x240
    char pad_244[0x4];
    chainsaw::GmRailCar::SpeedAdjuster* _Adjuster; // 0x248
    via::GameObject* _User; // 0x250
    via::GameObject* _SubUser; // 0x258
    via::GameObject* _BombUser; // 0x260
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0x268
    System::Collections::Generic::List_1_chainsaw::GmRailCar::RailSwitchCompornent_* _RailSwitchCompornentList; // 0x270
    via::GameObject* _EnemyTargetObject; // 0x278
    via::vec3 _FinishPos; // 0x280
    char pad_29c[0x4];
    via::Quaternion _FinishRot; // 0x2a0
    float _LastLookY; // 0x2c0
    float _LastLookXZ; // 0x2c4
    float _Yaw; // 0x2c8
    char pad_2cc[0x4];
    chainsaw::EnemySpawnParam* _EnemySpawnParam; // 0x2d0
    System::Object* _LinkLockObject; // 0x2d8
    bool HasRequestLink; // 0x2e0
    char pad_2e1[0x7];
    chainsaw::GmRailCar* _LinkRequest; // 0x2e8
    chainsaw::GmRailCar* _UnlinkRequest; // 0x2f0
    int32_t _MovingFrame; // 0x2f8
    bool _GetOffInitialize; // 0x2fc
    char pad_2fd[0x3];
    System::Nullable_1_System::Single_ _LoopMotionFrame; // 0x300
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _SpeedExternParameter; // 0x318
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _PitchExternParameter; // 0x320
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _YawExternParameter; // 0x328
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _RollExternParameter; // 0x330
    via::effect::script::CreatedEffectContainer* _WindEffect; // 0x338
    chainsaw::Accessor_RailCar_Gm* _Variables; // 0x340
    chainsaw::SequenceTrackUpdater* _SequenceTrack_k__BackingField; // 0x348
    float _Gravity; // 0x350
    float _FallSpeed; // 0x354
    float _Height; // 0x358
    float _RailGapPosX; // 0x35c
    float _TiltShiftTimer; // 0x360
    bool _RagdollDead; // 0x364
    char pad_365[0x3];
    float _DerailmentTimer; // 0x368
    bool _DerailmentCondition; // 0x36c
    char pad_36d[0x3];
    float _FailedTimer; // 0x370
    bool _FixedRigidBody; // 0x374
    char pad_375[0x3];
    via::Joint* _RigidBodyJoint; // 0x378
    float _RigidBodyFixedTimer; // 0x380
    float _FailedFinishTime; // 0x384
    bool _RequestedGameOver; // 0x388
    char pad_389[0x7];
    via::vec3 _CrewRagdollVelocity; // 0x390
    char pad_3ac[0x4];
    via::vec3 _FlyAwayAngularVelocity; // 0x3b0
    char pad_3cc[0x4];
    chainsaw::GmRailCar::Effect* _WheelBrakeEffectLB; // 0x3d0
    chainsaw::GmRailCar::Effect* _WheelBrakeEffectRB; // 0x3d8
    bool _RegisteredHitController; // 0x3e0
    char pad_3e1[0x3];
    int32_t _RailEffectType; // 0x3e4
    int32_t _RailEffectIndex; // 0x3e8
    int32_t _FailedType; // 0x3ec
    chainsaw::GmRailCar::FaildDerailmentInfo* _FaildDerailmentInfo; // 0x3f0
    via::dynamics::RigidBodySet* _RigidBodySet; // 0x3f8
    chainsaw::AutoSaveSetting* _AutoSaveSetting; // 0x400
    bool _PlayingMovingSE; // 0x408
    bool _PlayingSparkSE; // 0x409
    char pad_40a[0x6];
    chainsaw::HitController::DamageInfo* LastDamageInfo; // 0x410
    via::threading::SimpleReaderWriterLock* _ReactionAreaLockObject; // 0x418
    chainsaw::GmRailCar::ReactionArea* _ReactionArea; // 0x420
    int32_t _AreaReaction; // 0x428
    bool _RegisteredAnimationControllerAfterEvent; // 0x42c
    char pad_42d[0x3];
    chainsaw::GmOilDrum* _RailCarDrum; // 0x430
    chainsaw::GmRailCar::DyingEffect* _DyingEffect; // 0x438
    int32_t _RideOnType; // 0x440
    char pad_444[0x4];
    chainsaw::GmRailCar::InteractSetting* _InteractSetting; // 0x448
    bool _TargetEnemy; // 0x450
    char pad_451[0x3];
    float _FinishedEliminateTime; // 0x454
    bool _EenemyFallDead; // 0x458
    bool _IsRailCarDrum; // 0x459
    char pad_45a[0x6];
    via::GameObjectRef _RailCarDrumObjectRef; // 0x460
    char pad_490[0x8];
    System::String* _InitialRailName; // 0x498
    via::GameObjectRef _LinkToObjectRef; // 0x4a0
    via::vec3 _FaildSubResetPos; // 0x4d0
    char pad_4ec[0x4];
    via::GameObjectRef _WheelSparkLBObject; // 0x4f0
    via::userdata::UserVariablesResourceHolder* _PlayerUserVariables; // 0x520
    via::userdata::UserVariablesResourceHolder* _EnemyUserVariables; // 0x528
    via::motion::DynamicMotionBank* _EnemyWeaponMotionBank; // 0x530
    via::userdata::UserVariablesResourceHolder* _PartnerUserVariables; // 0x538
    via::vec3 _GetOffTargetPosition; // 0x540
    char pad_55c[0x4];
    chainsaw::GmRailCar::Point__* _GameOverPoints; // 0x560
    chainsaw::GmRailCar::ConstantVelocityPointList* _ConstantVelocityPoints; // 0x568
    chainsaw::GmRailCar::ReactionPointList* _ReactionPoints; // 0x570
    chainsaw::GmRailCar::LookViewPoint* _LookView; // 0x578
    chainsaw::GmRailCar::SpeechPointList* _SpeechPoints; // 0x580
    chainsaw::ContextID* _DynamiteEnemyContextID; // 0x588
    bool _UseBomberCrew; // 0x590
    char pad_591[0x7];
    chainsaw::RailCarCrewEMBomb::Settings* _BomberSettings; // 0x598
    chainsaw::RailCarParamData* _ParamData; // 0x5a0
    chainsaw::RailCarDamageParamData* _DamageParamData; // 0x5a8
    chainsaw::GmRailCar::TriggerPointList* _TriggerPoints; // 0x5b0
    float _PartnerLength; // 0x5b8
    float _PartnerLengthSq; // 0x5bc
    chainsaw::GmRailCar::CrushEffect__* _CrushEffects; // 0x5c0
    bool _DisabledDynamics; // 0x5c8
    char pad_5c9[0x7];
    chainsaw::ContextID__* _AimTargetGimmicks; // 0x5d0
    System::Collections::Generic::List_1_System::Boolean_* _AimTargetGimmickFlagList; // 0x5d8
    int32_t _AimTargetGimmickFlagCounter; // 0x5e0
    char pad_5e4[0x4];
    chainsaw::ContextID* _InheritContextID; // 0x5e8
    float _BrakeEffectDelayTime; // 0x5f0
    bool _NoDead; // 0x5f4
    bool _TutorialCheckShooting; // 0x5f5
    char pad_5f6[0x2];
    via::physics::Colliders* Colliders; // 0x5f8
    chainsaw::SetFlagSettings::Param* ChainsawDeadFlag; // 0x600
    via::GameObject* _AssistLight; // 0x608
    chainsaw::GmRailCar::RailCarSaveData* _SaveData; // 0x610
    bool _PreLoadingWait; // 0x618
    char pad_619[0x7];
    chainsaw::RailCarFeedback* _Feedback; // 0x620
    chainsaw::RailCarFeedbackUserdata* _FeedbackSetting; // 0x628
    bool _IsEventEndPlayerOffset; // 0x630
    char pad_631[0xf];
    via::vec3 _EventEndPlayerOffsetPos; // 0x640
    char pad_65c[0x4];
    bool _IsEventEndPartnerOffset; // 0x660
    char pad_661[0xf];
    via::vec3 _EventEndPartnerOffsetPos; // 0x670
    char pad_68c[0x4];
    bool _IsPlayTimeline; // 0x690
    char pad_691[0xf];
}; // Size: 0x6a0
#pragma pack(pop)
