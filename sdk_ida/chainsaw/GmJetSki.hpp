#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec2.hpp"
#include "..\via\OBB.hpp"
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\Range.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\System\ValueType.hpp"
class chainsaw::DampingQuat;
class System::Collections::Generic::List_1_chainsaw::GmJetSki::SweeperAssignInfo_;
class chainsaw::JetSkiRouteUserdata__;
class via::Folder;
class chainsaw::IGmJetSkiObstacle;
class chainsaw::GmJetSkiSweeper;
class chainsaw::PortrayalSettings;
class chainsaw::GmWaveMeshVisibleUpdate;
class chainsaw::GmWave;
class via::userdata::UserVariablesResourceHolder;
class chainsaw::GmJetSki;
class via::physics::Collider;
class System::Collections::Generic::List_1_chainsaw::GmJetSki::ObstacleAssignInfo_;
class chainsaw::JetSkiCrew;
class chainsaw::AsyncCastSphere__;
class DamageTier;
class chainsaw::CharacterContext;
class share::hid::KeyAssign;
class System::Collections::Generic::List_1_via::effect::ExternParameter_;
class DamageTier__;
class chainsaw::AsyncCastSphere;
class via::vec3__;
class chainsaw::DampingFloat;
class chainsaw::JetSkiCamera;
class via::GameObject;
class chainsaw::JetSkiFeedbackUserdata;
class via::effect::script::EffectID;
class share::hid::Command;
class chainsaw::JetSkiFeedback;
class via::Joint;
class chainsaw::JetSkiRigidBody;
class chainsaw::MotionJackSupplier;
class via::effect::script::ObjectEffectManager;
class via::physics::CharacterController;
class chainsaw::SoundContainerApp;
class chainsaw::PlayerHeadUpdater;
class chainsaw::GmJetSkiUserdata;
class chainsaw::GmJetSkiCameraUserdata;
class via::motion::Motion;
class chainsaw::JetSkiRouteDirectionHistory;
class System::String;
class chainsaw::DampingVec3;
class via::effect::script::CreatedEffectContainer;
class share::hid::ExtraCommand;
class SpeedControlPoint;
class chainsaw::JetSkiFloater__;
class System::Collections::Generic::List_1_via::vec4_;
class chainsaw::JetSkiWaveSetting;
class chainsaw::JetSkiBodyVariableHandle;
class chainsaw::SetFlagSettings;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::GmJetSki : public chainsaw::GmOMUnitBase {
public:
    class CourseSet : public chainsaw::AppObjectBase {
    public:
        int32_t _ActivateMode; // 0x10
        char pad_14[0xc];
        via::OBB _Area; // 0x20
        char pad_8c[0x4];
    }; // Size: 0x90

    class CourseSet__ {
    }; // Size: 0x0

    class GimmickWaveSlot : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef _Target; // 0x10
        chainsaw::GmWave* _GimmickWave; // 0x40
        via::Folder* _WaveMeshsFolder; // 0x48
        via::Folder* _WaveMeshsNoJointFolder; // 0x50
    }; // Size: 0x58

    class GimmickWaveSlot__ {
    }; // Size: 0x0

    class GimmickWaveActivateArea : public chainsaw::AppObjectBase {
    public:
        class ActivateType__ {
        }; // Size: 0x0

        class SlotFlag__ {
        }; // Size: 0x0

        class ActivateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class SlotFlag : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _ActivateType; // 0x10
        char pad_14[0xc];
        via::OBB _Area; // 0x20
    }; // Size: 0x8c

    class GimmickWaveActivateArea__ {
    }; // Size: 0x0

    class CourseCursor : public System::ValueType {
    public:
        int32_t CourseSetIndex; // 0x10
        int32_t RouteIndex; // 0x14
        float RouteDistance; // 0x18
    }; // Size: 0x1c

    class ObstacleAssignInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::IGmJetSkiObstacle* _Interface_k__BackingField; // 0x10
    }; // Size: 0x18

    class ObstacleAssignInfo__ {
    }; // Size: 0x0

    class SweeperAssignInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmJetSkiSweeper* _Sweeper_k__BackingField; // 0x10
        int32_t _AffiliationCourseSetIndex_k__BackingField; // 0x18
        int32_t _AffiliationRouteIndex_k__BackingField; // 0x1c
        float _StartDistanceAlongRoute_k__BackingField; // 0x20
        float _EntryEndDistanceAlongRoute_k__BackingField; // 0x24
        bool _IsRideOnPrev_k__BackingField; // 0x28
        bool _IsRideOn_k__BackingField; // 0x29
        bool _IsHitWallAreaPrev_k__BackingField; // 0x2a
        bool _IsHitWallArea_k__BackingField; // 0x2b
        bool _WallActive_k__BackingField; // 0x2c
        bool _TriggerManualTrick_k__BackingField; // 0x2d
        bool _TrickInputIsLimited_k__BackingField; // 0x2e
        bool _WasJumped_k__BackingField; // 0x2f
        via::mat4 _InverseWorldMatrix_k__BackingField; // 0x30
    }; // Size: 0x80

    class SweeperAssignInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass307_0 {
    public:
        char pad_0[0x10];
        float deltaSeconds; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass312_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        bool set; // 0x18
        char pad_19[0x7];
        chainsaw::GmJetSki* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass325_0 {
    public:
        char pad_0[0x10];
        int32_t damageAmount; // 0x10
        int32_t shockAmount; // 0x14
        chainsaw::GmJetSkiUserdata::DamageTier* damageTier; // 0x18
        float ignoreControlRate; // 0x20
        char pad_24[0x4];
        chainsaw::GmJetSki* __4__this; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass351_0 {
    public:
        char pad_0[0x10];
        chainsaw::IGmJetSkiObstacle* obstacleInterface; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass355_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmJetSkiSweeper* sweeper; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass359_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmJetSki::SweeperAssignInfo* sai; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass377_0 {
    public:
        char pad_0[0x10];
        int32_t crewTargetType; // 0x10
        int32_t reaction; // 0x14
        char pad_18[0x8];
        via::vec3 causePos; // 0x20
    }; // Size: 0x3c

    class _GetGmWaveEnumerator_d__349 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        chainsaw::GmWave* __2__current; // 0x18
        chainsaw::GmJetSki* __4__this; // 0x20
        int32_t _i_5__2; // 0x28
    }; // Size: 0x2c

    class OccupiedFlag__ {
    }; // Size: 0x0

    class GameState__ {
    }; // Size: 0x0

    class CourseActivateMode__ {
    }; // Size: 0x0

    class BrakeMode__ {
    }; // Size: 0x0

    class OccupiedFlag : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class GameState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CourseActivateMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BrakeMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::effect::script::EffectID* SplashEffectId; // 0x90
    via::effect::script::EffectID* WindEffectId; // 0x98
    via::effect::script::EffectID* BoostEffectId; // 0xa0
    float _ProcessedBoostInput_k__BackingField; // 0xa8
    char pad_ac[0x4];
    chainsaw::JetSkiCrew* _Crew_k__BackingField; // 0xb0
    chainsaw::JetSkiCrew* _SubCrew_k__BackingField; // 0xb8
    int32_t _CurrentGameState_k__BackingField; // 0xc0
    bool _IsCutsceneStarted_k__BackingField; // 0xc4
    bool _IsChangedLastCut_k__BackingField; // 0xc5
    bool _IsCutsceneEnded_k__BackingField; // 0xc6
    bool _IsEndingStarted_k__BackingField; // 0xc7
    bool _CeilingIsClose_k__BackingField; // 0xc8
    bool _UnofficialGoalTriggered_k__BackingField; // 0xc9
    char pad_ca[0x6];
    chainsaw::CharacterContext* _Driver; // 0xd0
    bool _IsActivated; // 0xd8
    char pad_d9[0x7];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xe0
    via::effect::script::ObjectEffectManager* _Effect; // 0xe8
    float _HitEffectIntervalTimer; // 0xf0
    char pad_f4[0xc];
    System::Nullable_1_via::vec3_ _HitEffectDir; // 0x100
    char pad_13c[0x4];
    chainsaw::PlayerHeadUpdater* _HeadUpdater; // 0x140
    chainsaw::GmJetSkiUserdata* _JetSkiSetting; // 0x148
    chainsaw::GmJetSkiCameraUserdata* _CameraSetting; // 0x150
    chainsaw::JetSkiFeedbackUserdata* _FeedbackSetting; // 0x158
    chainsaw::GmJetSki::CourseSet__* _CourseSetSettings; // 0x160
    via::userdata::UserVariablesResourceHolder* _CrewUserVariables; // 0x168
    chainsaw::GmJetSki::GimmickWaveSlot__* _GimmickWaveSlots; // 0x170
    chainsaw::GmJetSki::GimmickWaveActivateArea__* _GimmickWaveActivateAreas; // 0x178
    via::OBB _ImmortalArea; // 0x180
    char pad_1ec[0x34];
    System::String* _UnofficialGoalFlag; // 0x220
    bool _UseStaticLaunchParam; // 0x228
    char pad_229[0x3];
    chainsaw::GmJetSki::CourseCursor _StartCourseCursor; // 0x22c
    chainsaw::JetSkiFeedback* _Feedback; // 0x248
    via::effect::script::EffectID* _CurrentSplashEffectId; // 0x250
    char pad_258[0x8];
    via::mat4 _StartTrMat; // 0x260
    int32_t _NextRouteIndex; // 0x2b0
    char pad_2b4[0xc];
    via::vec3 _InterpVelocity; // 0x2c0
    char pad_2dc[0x4];
    chainsaw::DampingFloat* _DampingCameraHeight; // 0x2e0
    chainsaw::DampingQuat* _DampingCameraRot; // 0x2e8
    chainsaw::DampingQuat* _DampingRouteRot; // 0x2f0
    chainsaw::DampingFloat* _DampingSteering; // 0x2f8
    chainsaw::DampingFloat* _DampingAvoidSteering; // 0x300
    chainsaw::DampingFloat* _DampingAddPitch; // 0x308
    chainsaw::DampingFloat* _DampingJumpPitchInterpRate; // 0x310
    chainsaw::DampingFloat* _DampingSteeringRoll; // 0x318
    chainsaw::DampingFloat* _DampingSteeringYaw; // 0x320
    chainsaw::DampingFloat* _DampingTrickRotation; // 0x328
    chainsaw::DampingVec3* _DampingUpperRotAxis; // 0x330
    int32_t _CurrentTrick; // 0x338
    float _TrickPlayTimer; // 0x33c
    int32_t _JumpCount; // 0x340
    int32_t _ActiveJumpSpeech; // 0x344
    float _JumpSpeechCancelTimer; // 0x348
    char pad_34c[0x4];
    share::hid::Command* _Command; // 0x350
    share::hid::KeyAssign* _KeyAssign; // 0x358
    share::hid::ExtraCommand* _ExtraCommand; // 0x360
    bool _TrickInputCache; // 0x368
    bool _BrakeInputCache; // 0x369
    char pad_36a[0x2];
    float _fixedUpdateTimer; // 0x36c
    via::Quaternion _SubTrTargetRot; // 0x370
    float _SubTrRotRate; // 0x390
    bool _OnWater; // 0x394
    bool _OnGround; // 0x395
    char pad_396[0xa];
    via::vec3 _PrevUpperRotAxis; // 0x3a0
    char pad_3bc[0x4];
    via::vec3 _PrevCamPos; // 0x3c0
    char pad_3dc[0x4];
    via::vec3 _CurrCamPos; // 0x3e0
    char pad_3fc[0x4];
    via::vec3 _CourseChangeCamPos; // 0x400
    char pad_41c[0x4];
    via::Quaternion _PrevTrickRot; // 0x420
    via::vec3 _PrevSteeringPosture; // 0x440
    char pad_45c[0x4];
    float _PrevAccelOnAddPitch; // 0x460
    float _CurrAccelOnAddPitch; // 0x464
    char pad_468[0x8];
    via::Quaternion _PrevRouteRot; // 0x470
    via::Quaternion _InterpRouteRot; // 0x490
    via::physics::Collider* _BodyCollider; // 0x4b0
    System::Collections::Generic::List_1_chainsaw::GmJetSki::SweeperAssignInfo_* _Sweepers; // 0x4b8
    chainsaw::GmJetSki::SweeperAssignInfo* _SweeperOnRide; // 0x4c0
    System::Collections::Generic::List_1_chainsaw::GmJetSki::SweeperAssignInfo_* _InfluentialSweepers; // 0x4c8
    float _HeightOffsetForSweep; // 0x4d0
    char pad_4d4[0x4];
    chainsaw::JetSkiRouteUserdata::SpeedControlPoint* _RouteSpeedInfo; // 0x4d8
    via::vec3 _PivotOffset; // 0x4e0
    char pad_4fc[0x4];
    chainsaw::JetSkiCamera* _JetSkiCamera; // 0x500
    char pad_508[0x8];
    via::mat4 _LocalPostureMat; // 0x510
    chainsaw::JetSkiFloater__* _Floaters; // 0x560
    int32_t _WaterJetFloaterIndex; // 0x568
    bool _RequestRide; // 0x56c
    char pad_56d[0x3];
    via::physics::CharacterController* _CharacterController; // 0x570
    chainsaw::JetSkiRigidBody* _CurrRigid; // 0x578
    chainsaw::JetSkiRigidBody* _PrevRigid; // 0x580
    char pad_588[0x8];
    via::vec2 _SteeringPDWorks; // 0x590
    char pad_5a8[0x8];
    float _CurrSteeringOffsetRadian; // 0x5b0
    char pad_5b4[0x4];
    System::Collections::Generic::List_1_via::vec4_* _AccelerationHistrory; // 0x5b8
    chainsaw::DampingFloat* _DampingSteeringEffectiveRate; // 0x5c0
    bool _IsAerial; // 0x5c8
    bool _PrevIsAerial; // 0x5c9
    char pad_5ca[0x2];
    float _JumpElapsedTime; // 0x5cc
    float _JumpStartPitchRadian; // 0x5d0
    float _TrickStartPitchRadian; // 0x5d4
    float _TrickStartAngularVelocity; // 0x5d8
    char pad_5dc[0x4];
    via::vec3 _LastBodyHForward; // 0x5e0
    char pad_5fc[0x4];
    int32_t _BrakeInputDir; // 0x600
    float _BrakingRate; // 0x604
    float _IgnoreControlRate; // 0x608
    float _IgnoreControlRateForSlow; // 0x60c
    chainsaw::DampingFloat* _DampingLeanMassOfGravity; // 0x610
    float _CourseChangeCameraInterpolationRate; // 0x618
    float _CourseChangeBrakeTimer; // 0x61c
    float _CourseChangeWaitTimer; // 0x620
    float _CourseChangeElapsedTimer; // 0x624
    int32_t _CurrentHP; // 0x628
    int32_t _LastGuiHP; // 0x62c
    int32_t _LastDamage; // 0x630
    int32_t _LastShock; // 0x634
    float _IgnoreDamageTimer; // 0x638
    float _IgnoreDamageReactionTimer; // 0x63c
    float _BuoyancyLossRate; // 0x640
    char pad_644[0x4];
    via::vec3__* _SnapPDWorks; // 0x648
    float _PrevMotionSteering; // 0x650
    float _MotionSteering; // 0x654
    float _PrevRollAngle; // 0x658
    float _RollAngle; // 0x65c
    float _InterpRollAngle; // 0x660
    char pad_664[0xc];
    via::vec3 _PrevViewAcceleration; // 0x670
    char pad_68c[0x4];
    via::vec3 _InterpViewAcceleration; // 0x690
    char pad_6ac[0x4];
    chainsaw::JetSkiRouteDirectionHistory* _RouteDirHistory; // 0x6b0
    chainsaw::JetSkiWaveSetting* _WaveSetting; // 0x6b8
    float _EffectLocalJetSpeed; // 0x6c0
    uint32_t _GimmickOccupiedFlag; // 0x6c4
    int32_t _RequestJack; // 0x6c8
    char pad_6cc[0x4];
    chainsaw::JetSkiBodyVariableHandle* _BodyVariableHandle; // 0x6d0
    via::motion::Motion* _MotionPlayer; // 0x6d8
    via::Joint* _BodyRootJoint; // 0x6e0
    via::Joint* _BodyBaseJoint; // 0x6e8
    via::Quaternion _MotionRelativeRotation; // 0x6f0
    float _MotionBlendRate; // 0x710
    char pad_714[0x4];
    chainsaw::DampingQuat* _AerialRouteRotation; // 0x718
    chainsaw::AsyncCastSphere* _CheckFrontSpace; // 0x720
    chainsaw::AsyncCastSphere* _CheckLeftSpace; // 0x728
    chainsaw::AsyncCastSphere* _CheckRightSpace; // 0x730
    chainsaw::AsyncCastSphere* _CheckForwardObstacle; // 0x738
    chainsaw::AsyncCastSphere* _CheckTraceObstacle; // 0x740
    bool _ExistsObstacleInFront; // 0x748
    char pad_749[0x3];
    float _LeftClosestRate; // 0x74c
    float _RightClosestRate; // 0x750
    uint32_t _CheckObstacleLastFrameCount; // 0x754
    chainsaw::IGmJetSkiObstacle* _PrimeObstacle; // 0x758
    via::vec3 _PrimeObstacleHitPos; // 0x760
    char pad_77c[0x4];
    chainsaw::GmJetSkiUserdata::DamageTier__* _SortedDamageTier; // 0x780
    float _LeftWallBlockageRadian; // 0x788
    float _RightWallBlockageRadian; // 0x78c
    chainsaw::PortrayalSettings* _Portrayal; // 0x790
    chainsaw::SetFlagSettings* _SetFlag; // 0x798
    chainsaw::AsyncCastRay* _HitEffectCastRay; // 0x7a0
    float _LastWaterJetAcc; // 0x7a8
    char pad_7ac[0x4];
    via::effect::script::CreatedEffectContainer* _SinkingEffect; // 0x7b0
    via::effect::script::CreatedEffectContainer* _SplashEffect; // 0x7b8
    via::effect::script::CreatedEffectContainer* _WindEffect; // 0x7c0
    via::effect::script::CreatedEffectContainer* _BoostEffect; // 0x7c8
    float _BoostEffectElapsedTimer; // 0x7d0
    uint32_t _CurrentEngineLoopTriggerID; // 0x7d4
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _SpeedExternParameter; // 0x7d8
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _HeightExternParameter; // 0x7e0
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _RollRExternParameter; // 0x7e8
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _RollLExternParameter; // 0x7f0
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _AccelerationExternParameter; // 0x7f8
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _PitchExternParameter; // 0x800
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _YawExternParameter; // 0x808
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _RollExternParameter; // 0x810
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _JetDirXExternParameter; // 0x818
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _JetDirYExternParameter; // 0x820
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _JetDirZExternParameter; // 0x828
    System::Collections::Generic::List_1_via::effect::ExternParameter_* _JetSpeedExternParameter; // 0x830
    via::Joint* _RootJoint; // 0x838
    via::mat4 _FirstPosture; // 0x840
}; // Size: 0x890
#pragma pack(pop)
