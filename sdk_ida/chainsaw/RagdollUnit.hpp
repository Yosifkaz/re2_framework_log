#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\dynamics\RigidBodyId.hpp"
#include "..\via\mat4.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\mat4_.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Enum.hpp"
#include ".\AnimationControlUnit.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::NameHash;
class share::MutexObject;
class via::Joint;
class via::GameObject;
class System::Boolean__;
class System::Collections::Generic::List_1_chainsaw::RagdollUnit_;
class System::Single__;
class chainsaw::NameHash__;
class System::Action;
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::RagdollUnit_;
class System::String;
class System::Action_1_chainsaw::RagdollUnit::RagdollStatus_;
class System::Collections::Generic::List_1_System::UInt32_;
class via::mat4__;
class chainsaw::RagdollUnit;
class chainsaw::SimpleTransform;
class System::Int32__;
class chainsaw::AnimationControlRagdollTrack;
class chainsaw::BlendRagdollUserData;
class chainsaw::Timer;
class chainsaw::CharacterControllerSupporter;
class System::Collections::Generic::List_1_chainsaw::RagdollUnit::AddImpulseRequest_;
class via::dynamics::Ragdoll;
class via::Joint__;
class chainsaw::AsyncCastRay;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_;
class share::GameObjectStateController;
class System::Action_1_System::Boolean_;
class System::Action_2_via::vec3_via::vec3_;
class System::Func_2_chainsaw::RagdollUnit::ContactEventArgs_System::Boolean_;
class via::motion::Motion;
class via::physics::CharacterController;
class chainsaw::HitController;
class chainsaw::StayAreaController;
class chainsaw::PushCharacterRigidbodyUnit;
#pragma pack(push, 1)
class chainsaw::RagdollUnit : public chainsaw::AnimationControlUnit {
public:
    class JointPoseData__ {
    }; // Size: 0x0

    class JointPoseData : public chainsaw::RagdollUnit::JointPoseSaveData {
    }; // Size: 0x20

    class RateInterpolator : public via::clr::ManagedObject {
    public:
        float _Target; // 0x10
        float _Current; // 0x14
        float _UpperSpeed; // 0x18
        float _DownerSpeed; // 0x1c
    }; // Size: 0x20

    class PoseCache : public via::clr::ManagedObject {
    public:
        uint32_t _JointNameHash_k__BackingField; // 0x10
        char pad_14[0xc];
        via::mat4 _WorldMatrix_k__BackingField; // 0x20
        via::Quaternion _LocalRotation_k__BackingField; // 0x70
    }; // Size: 0x90

    class JointPoseCache : public chainsaw::RagdollUnit::PoseCache {
    public:
        via::GameObject* _Owner_k__BackingField; // 0x90
        int32_t _Depth_k__BackingField; // 0x98
        bool _HasParentJoint_k__BackingField; // 0x9c
        char pad_9d[0x3];
        uint32_t _ParentJointNameHash_k__BackingField; // 0xa0
        char pad_a4[0x4];
    }; // Size: 0xa8

    class RigidBodyPoseCache : public chainsaw::RagdollUnit::JointPoseCache {
    public:
        int32_t _RigidBodyIndex_k__BackingField; // 0xa8
        bool _IsRootRigidBody_k__BackingField; // 0xac
        bool _Disabled_k__BackingField; // 0xad
        bool _IsSticking_k__BackingField; // 0xae
        char pad_af[0x1];
        int32_t _DefaultState_k__BackingField; // 0xb0
        int32_t _State_k__BackingField; // 0xb4
        int32_t _DynamicState_k__BackingField; // 0xb8
        System::Nullable_1_System::UInt32_ _ChannelBits_k__BackingField; // 0xbc
        char pad_d4[0xc];
        System::Nullable_1_via::mat4_ _SafeLocalMatrix_k__BackingField; // 0xe0
    }; // Size: 0x150

    class RigidBodyPoseCache__ {
    }; // Size: 0x0

    class JointPoseCache__ {
    }; // Size: 0x0

    class TransformRequest : public via::clr::ManagedObject {
    public:
        uint32_t _Trigger; // 0x10
        float _TransformTime; // 0x14
        bool _ClearInertia; // 0x18
        bool _ClearMotion; // 0x19
        char pad_1a[0x6];
        chainsaw::NameHash* _DynamicRagdollStateName; // 0x20
        bool _IgnoreRootUpdate; // 0x28
        char pad_29[0x7];
        chainsaw::NameHash__* _ContactCheckJointNames; // 0x30
        chainsaw::RagdollUnit::JointPoseData__* _StartPosture; // 0x38
        bool _AddImpulse; // 0x40
        char pad_41[0x7];
        chainsaw::NameHash* _AddImpulseJointName; // 0x48
        via::vec3 _AddImpulsePower; // 0x50
        float _DisableKeyFrameTime; // 0x6c
        bool _IsChangeRagdollState; // 0x70
        char pad_71[0x3];
        float _DelayTransformTime; // 0x74
        char pad_78[0x8];
    }; // Size: 0x80

    class ReturnRequest : public via::clr::ManagedObject {
    public:
        float _RebootTime; // 0x10
        bool _ReturnPrevMotion; // 0x14
        char pad_15[0x3];
        int32_t _ReturnRagdollState; // 0x18
    }; // Size: 0x1c

    class AddImpulseRequest : public via::clr::ManagedObject {
    public:
        chainsaw::NameHash* _RigidBodyName; // 0x10
        char pad_18[0x8];
        via::vec3 _ImpulsePower; // 0x20
    }; // Size: 0x3c

    class AddImpulseRequest__ {
    }; // Size: 0x0

    class ContactEventArgs : public via::clr::ManagedObject {
    public:
        via::GameObject* _GameObjectA_k__BackingField; // 0x10
        via::GameObject* _GameObjectB_k__BackingField; // 0x18
        via::dynamics::RigidBodyId _RigidBodyIdA_k__BackingField; // 0x20
        char pad_34[0x4];
    }; // Size: 0x38

    class TransformRequest__ {
    }; // Size: 0x0

    class PoseCache__ {
    }; // Size: 0x0

    class JointPoseSaveData : public via::clr::ManagedObject {
    public:
        uint32_t _NameHash; // 0x10
        char pad_14[0x4];
        System::Single__* _Transform; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass341_0 {
    public:
        char pad_0[0x10];
        chainsaw::NameHash* rigidBodyName; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass364_0 {
    public:
        char pad_0[0x10];
        uint32_t jointHash; // 0x10
        bool result; // 0x14
    }; // Size: 0x15

    class __c__DisplayClass369_0 {
    public:
        char pad_0[0x10];
        uint32_t jointHash; // 0x10
        int32_t state; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass370_0 {
    public:
        char pad_0[0x10];
        uint32_t jointHash; // 0x10
        System::Nullable_1_System::UInt32_ bits; // 0x14
    }; // Size: 0x2c

    class __c__DisplayClass371_0 {
    public:
        char pad_0[0x10];
        uint32_t jointHash; // 0x10
        System::Nullable_1_System::UInt32_ bits; // 0x14
    }; // Size: 0x2c

    class __c__DisplayClass382_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_System::UInt32_* hashes; // 0x10
        chainsaw::RagdollUnit* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass382_1 {
    public:
        char pad_0[0x10];
        chainsaw::RagdollUnit::RigidBodyPoseCache* cache; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass394_0 {
    public:
        char pad_0[0x10];
        int32_t index; // 0x10
        bool isDynamic; // 0x14
    }; // Size: 0x15

    class __c__DisplayClass394_1 {
    public:
        char pad_0[0x10];
        int32_t index; // 0x10
        bool isHit; // 0x14
    }; // Size: 0x15

    class __c__DisplayClass395_0 {
    public:
        char pad_0[0x10];
        via::vec3 safeOffset; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass402_0 {
    public:
        char pad_0[0x10];
        uint32_t defaultChannelBit; // 0x10
        uint32_t defaultIgnoreChannelBit; // 0x14
        chainsaw::RagdollUnit* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass411_0 {
    public:
        char pad_0[0x10];
        int32_t index; // 0x10
        int32_t prevRootIndex; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass459_0 {
    public:
        char pad_0[0x10];
        chainsaw::RagdollUnit* __4__this; // 0x10
        chainsaw::AnimationControlRagdollTrack* track; // 0x18
    }; // Size: 0x20

    class RagdollStatus__ {
    }; // Size: 0x0

    class RagdollFixStatus__ {
    }; // Size: 0x0

    class TransformTriggerBit__ {
    }; // Size: 0x0

    class RequestTriggerKind__ {
    }; // Size: 0x0

    class RagdollStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RagdollFixStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TransformTriggerBit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestTriggerKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::BlendRagdollUserData* _BlendRagdollUserData; // 0x50
    bool _SetupCompleted_k__BackingField; // 0x58
    bool _DisplayDetailStatus_k__BackingField; // 0x59
    char pad_5a[0x2];
    int32_t _Status; // 0x5c
    int32_t _FixStatus; // 0x60
    bool _IsNextFrameUnFix_k__BackingField; // 0x64
    bool _IsContactToGimmickInThisFrame_k__BackingField; // 0x65
    bool _IsContactToGimmickBeforeFix_k__BackingField; // 0x66
    char pad_67[0x1];
    System::String* _TagGimmick; // 0x68
    chainsaw::NameHash* _DefaultStateName; // 0x70
    chainsaw::NameHash* _RagdollStateName; // 0x78
    bool _IsLiteMode; // 0x80
    bool _IsStable; // 0x81
    bool _ExternalControlMode_k__BackingField; // 0x82
    char pad_83[0x5];
    chainsaw::RagdollUnit::RateInterpolator* _LinearDampingInterpolator_k__BackingField; // 0x88
    chainsaw::RagdollUnit::RateInterpolator* _AngularDampingInterpolator_k__BackingField; // 0x90
    float _BlendWeight; // 0x98
    float _BeforeBlendWeight; // 0x9c
    float _CameraDistanceSq; // 0xa0
    bool _FaceDown; // 0xa4
    bool _TiltLeft; // 0xa5
    char pad_a6[0x2];
    uint32_t _PrevMotionBankID; // 0xa8
    uint32_t _PrevMotionID; // 0xac
    bool _ClearedMotion; // 0xb0
    bool _DisableKeyFrameStrength; // 0xb1
    char pad_b2[0x2];
    float _TransformProgressTime; // 0xb4
    float _ReturnProgressTime; // 0xb8
    float _DisableKeyFrameStrengthTime; // 0xbc
    float __ChangedFixStatusTime_k__BackingField; // 0xc0
    float _SleepProgressTime; // 0xc4
    float _StableProgressTime; // 0xc8
    char pad_cc[0x4];
    chainsaw::Timer* _ForceFixTimer_k__BackingField; // 0xd0
    float _FreeFallingProgressTime; // 0xd8
    float _DelayEnableTime; // 0xdc
    int32_t _InfiniteFallingEventTryCount; // 0xe0
    bool _ContactedOtherRigidBody; // 0xe4
    char pad_e5[0x3];
    System::Boolean__* _SkipContactCheckFlags; // 0xe8
    bool _SetupedPoseCachies; // 0xf0
    char pad_f1[0x7];
    chainsaw::RagdollUnit::RigidBodyPoseCache__* _PoseCachies; // 0xf8
    chainsaw::RagdollUnit::JointPoseCache__* _ChildPoseCachies; // 0x100
    chainsaw::RagdollUnit::JointPoseData__* _ExtraPoseCachies; // 0x108
    chainsaw::RagdollUnit::JointPoseData__* _RigidPoseCachies; // 0x110
    uint32_t _RequestTriggerBits; // 0x118
    char pad_11c[0x4];
    chainsaw::RagdollUnit::TransformRequest* _ExecTransformRequest; // 0x120
    chainsaw::RagdollUnit::ReturnRequest* _ExecReturnRequest; // 0x128
    System::Collections::Generic::List_1_chainsaw::RagdollUnit::AddImpulseRequest_* _ExecAddImpulseRequests; // 0x130
    bool _IsMotionRagdollTrigger; // 0x138
    bool _DisableCheckGroundRagdoll; // 0x139
    char pad_13a[0x2];
    uint32_t _RayStartJointHash; // 0x13c
    float _DetectionRadius; // 0x140
    float _SphereCastRadius; // 0x144
    bool _DisableRagdollTrack; // 0x148
    bool _IsPoseOverWriting; // 0x149
    char pad_14a[0x6];
    System::Collections::Generic::List_1_chainsaw::RagdollUnit_* _ChildRagdolls; // 0x150
    bool _IsMotionDeactive_k__BackingField; // 0x158
    char pad_159[0x7];
    chainsaw::RagdollUnit* _ParentRagdoll_k__BackingField; // 0x160
    System::Nullable_1_System::Boolean_ _RequestedEnabled; // 0x168
    char pad_17a[0x6];
    via::vec3 __DynamicsPrevPosition_k__BackingField; // 0x180
    char pad_19c[0x4];
    via::vec3 _RootOffsetFromRRBP; // 0x1a0
    char pad_1bc[0x4];
    via::mat4__* _FaceDownCheckJointsBWM; // 0x1c0
    bool _IsHitLastCastRay; // 0x1c8
    char pad_1c9[0x7];
    via::vec3 __GroundNormal_k__BackingField; // 0x1d0
    char pad_1ec[0x4];
    bool _RequestedCastRay; // 0x1f0
    char pad_1f1[0x3];
    float _BlendRate; // 0x1f4
    bool _IsRagdollExecute; // 0x1f8
    bool _EnableRagdolWithParent_k__BackingField; // 0x1f9
    char pad_1fa[0x6];
    chainsaw::NameHash* _DynamicRagdollStateWithParent_k__BackingField; // 0x200
    System::Action_1_chainsaw::RagdollUnit::RagdollStatus_* OnChangedStatus; // 0x208
    System::Action_1_System::Boolean_* ClearedMotionEvent; // 0x210
    System::Action* InfiniteFallingEvent; // 0x218
    System::Action* BackedSafePositionEvent; // 0x220
    System::Action_2_via::vec3_via::vec3_* RootMoveEvent; // 0x228
    System::Action* AfterLateUpdateEvent; // 0x230
    System::Func_2_chainsaw::RagdollUnit::ContactEventArgs_System::Boolean_* OverlappedOtherEvent; // 0x238
    System::Action* LateUpdateEvent; // 0x240
    via::motion::Motion* _Motion_k__BackingField; // 0x248
    via::dynamics::Ragdoll* _Ragdoll_k__BackingField; // 0x250
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x258
    share::GameObjectStateController* _GameObjectStateController_k__BackingField; // 0x260
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x268
    System::Guid _SequenceTrackTaskID_k__BackingField; // 0x270
    chainsaw::NameHash__* ArmHashes; // 0x290
    System::Single__* _BlendTargetsData; // 0x298
    float LastBlendWeight; // 0x2a0
    char pad_2a4[0x4];
    chainsaw::NameHash* LastBlendRagdollStateBeforeReturning; // 0x2a8
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_* RigidbodyTargetBlendWeights; // 0x2b0
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_* BeforeRigidbodyTargetBlendWeights; // 0x2b8
    chainsaw::CharacterControllerSupporter* TempCharacterControllerSupporter; // 0x2c0
    bool _IsSetUpedParent_k__BackingField; // 0x2c8
    bool IsSkipInThisFrame; // 0x2c9
    char pad_2ca[0x6];
    chainsaw::HitController* _HitController; // 0x2d0
    chainsaw::CharacterBodyHitDriver* _CharacterBodyHitDriver; // 0x2d8
    chainsaw::PushCharacterRigidbodyUnit* _PushCharacterRigidbodyUnit; // 0x2e0
    bool _IsErasingBodyRequested; // 0x2e8
    bool _ErasingBody; // 0x2e9
    char pad_2ea[0x6];
    via::vec3 prevHipPos; // 0x2f0
    char pad_30c[0x4];
    bool callFromParent; // 0x310
    bool __IsRequestedUnfixByCollideInThisFrame_k__BackingField; // 0x311
    bool isNextTransformedFrame; // 0x312
    char pad_313[0x5];
    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::RagdollUnit_* __ContactUnitDict_k__BackingField; // 0x318
    uint32_t _CurrentDynamicId_k__BackingField; // 0x320
    char pad_324[0x4];
    share::MutexObject* _ContactUnitsMutex; // 0x328
    bool _IsDisableGroundTrackUpdated_k__BackingField; // 0x330
    char pad_331[0xf];
    via::vec3 prevPos; // 0x340
    char pad_35c[0x4];
    via::vec3 wallForce; // 0x360
    char pad_37c[0x4];
}; // Size: 0x380
#pragma pack(pop)
