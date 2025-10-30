#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\Range.hpp"
#include ".\Ch1c0BodyUpdaterBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include ".\AnimationControlUnit.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1c0BodyUpdaterCommon::ChainControl_;
class chainsaw::CharacterBodyHitDriver;
class Joint_;
class System::Collections::Generic::List_1_chainsaw::Ch1c0BodyUpdaterCommon::ChainControl::BlendRateControl_;
class System::Boolean__;
class chainsaw::Timer;
class chainsaw::EmShellCh1c0z0ThrowingExtraGenerator;
class chainsaw::EmShellCh1c0z0ThrowingMolotovCocktailGenerator;
class chainsaw::Ch1c0BodyCostumeDriverCommon;
class System::Collections::Generic::List_1_chainsaw::DampingFloat_;
class via::motion::MotionInfo;
class via::render::Mesh__;
class chainsaw::EmShellCh1c0z0RocketLauncherShellGenerator;
class System::Collections::Generic::List_1_chainsaw::Ch1c0BodyUpdaterCommon::RuptureDamageInfo_;
class via::GameObject;
class chainsaw::GmLegHoldTrap;
class chainsaw::Ch1c0WeaponGunUpdater;
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0ContextCommon;
class chainsaw::Ch1e4z0Updater;
class via::motion::CustomSkeleton;
class chainsaw::DampingFloat;
class via::motion::Chain;
class System::Collections::Generic::List_1_System::Single_;
class chainsaw::Ch1c0WoodShield;
class chainsaw::Ch1c0ParamUserDataCommon;
class chainsaw::Ch1c0ParasiteUpdaterCommon;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
class via::effect::script::CreatedEffectContainer;
class via::Joint;
class chainsaw::PartsCollector;
class chainsaw::Ch1c0ShieldPushBack;
class chainsaw::DampingRangeFloat;
class System::Collections::Generic::Dictionary_2_System::ValueTuple_2_chainsaw::character::BodyParts_chainsaw::ch7257769996356187868;
class DamageInfo;
class chainsaw::Ch1c0ArmFitTwoHandWeaponUnit;
class System::UInt32___;
class chainsaw::RangeLerpFloat;
class chainsaw::Ch1c0CpuLODControlDriverCommon;
class System::Action_1_System::UInt32_;
class chainsaw::IkArmFitUnit;
class chainsaw::FacialController_chc0_base;
class chainsaw::EmShellCh1c0z0ThrowingDynamiteGenerator;
class System::Collections::Generic::List_1_System::Boolean_;
class via::motion::MotionJackFsm2;
class chainsaw::BlowMotionController;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::Accessor_Ch1c0z0MFsmUserVariables;
class chainsaw::EmShellCh1c0z0CrossbowBoltGenerator;
class via::motion::IkLookAt2;
class chainsaw::SoundCh1c0CommonContainer;
class chainsaw::FootLockDriver;
class chainsaw::CharacterLODControlDriver;
class chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit;
class chainsaw::Ch1c0BodyHitDriverCommon;
class chainsaw::EnemyDeadEraseDriver;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::IkLeg2Unit;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::Ch1c0BodyUpdaterCommon : public chainsaw::Ch1c0BodyUpdaterBase {
public:
    class DetectLegHoldTrapInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmLegHoldTrap* _Trap_k__BackingField; // 0x10
        char pad_18[0x8];
        via::vec3 _TrapPos_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class RuptureDamageInfo : public via::clr::ManagedObject {
    public:
        int32_t AffectedParts; // 0x10
        int32_t AffectedPartsSide; // 0x14
        via::render::Mesh__* AffectedMesh; // 0x18
        uint32_t MaterialHash; // 0x20
        float Timer; // 0x24
        bool AnimationStarted; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class RuptureDamageInfo__ {
    }; // Size: 0x0

    class ChainControl : public chainsaw::AppObjectBase {
    public:
        class BlendRateControl : public via::clr::ManagedObject {
        public:
            class Phase__ {
            }; // Size: 0x0

            class Phase : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            chainsaw::DampingFloat* _DampingBlendRate_k__BackingField; // 0x10
            int32_t _CurrentPhase_k__BackingField; // 0x18
            bool _isNextDeactivate_k__BackingField; // 0x1c
            char pad_1d[0x3];
        }; // Size: 0x20

        class BlendRateControl__ {
        }; // Size: 0x0

        via::motion::Chain* _OwnerChain_k__BackingField; // 0x10
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x18
        chainsaw::Ch1c0BodyUpdaterCommon::ChainControl::BlendRateControl* ChainBlendRateControl; // 0x20
        System::Collections::Generic::List_1_chainsaw::Ch1c0BodyUpdaterCommon::ChainControl::BlendRateControl_* ChainGroupBlendRateControlList; // 0x28
    }; // Size: 0x30

    class ChainControl__ {
    }; // Size: 0x0

    class ForceLookAtInfo : public via::clr::ManagedObject {
    public:
        System::Nullable_1_via::vec3_ _Pos_k__BackingField; // 0x10
        char pad_4c[0x4];
    }; // Size: 0x50

    class __c__DisplayClass442_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0BodyUpdaterCommon* __4__this; // 0x10
        uint32_t type; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass534_0 {
    public:
        char pad_0[0x10];
        via::motion::MotionInfo* motionInfo; // 0x10
        chainsaw::Ch1c0ContextCommon* context; // 0x18
        chainsaw::Ch1c0BodyUpdaterCommon* __4__this; // 0x20
        int32_t currentActionCategory; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass652_0 {
    public:
        char pad_0[0x10];
        via::vec3 targetPos; // 0x10
        char pad_2c[0x4];
        via::vec3 ownerAxisZ; // 0x30
    }; // Size: 0x4c

    class Ch1c0RevivalBrokenNeckAnimationControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
    public:
        via::vec3 _Offset; // 0x20
    }; // Size: 0x3c

    class Ch1c0RevivalBrokenNeckAnimationControlUnit : public chainsaw::AnimationControlUnit {
    public:
        chainsaw::Ch1c0BodyUpdaterCommon::Ch1c0RevivalBrokenNeckAnimationControlUnitUserData* _UserData_k__BackingField; // 0x50
        via::Joint* _TargetJoint_k__BackingField; // 0x58
        via::Joint* _TargetParentJoint_k__BackingField; // 0x60
    }; // Size: 0x68

    class __c__DisplayClass391_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
        chainsaw::Ch1c0BodyUpdaterCommon* __4__this; // 0x18
        int32_t bodyPartsSide; // 0x20
        char pad_24[0x4];
        System::Boolean__* enables; // 0x28
        int32_t DropPartsID; // 0x30
        char pad_34[0xc];
        via::vec3 blow_pos; // 0x40
        char pad_5c[0x4];
        float blow_power; // 0x60
        bool blow_isAddTorque; // 0x64
        char pad_65[0x3];
        System::Nullable_1_System::Single_ blow_angle; // 0x68
    }; // Size: 0x80

    class __c__DisplayClass396_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0BodyUpdaterCommon* __4__this; // 0x10
        System::Boolean__* partsEnables; // 0x18
        int32_t dropPartsID; // 0x20
        char pad_24[0xc];
        via::vec3 blow_pos; // 0x30
        char pad_4c[0x4];
        float blow_power; // 0x50
        bool blow_isAddTorque; // 0x54
        char pad_55[0x3];
        System::Nullable_1_System::Single_ blow_angle; // 0x58
    }; // Size: 0x70

    class __c__DisplayClass430_0 {
    public:
        char pad_0[0x10];
        System::UInt32___* jntVfxType; // 0x10
        int32_t i; // 0x18
        char pad_1c[0x4];
        chainsaw::ArrayExtension::FindFunction_1_via::Joint_* __9__0; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass497_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0BodyUpdaterCommon* __4__this; // 0x10
        via::GameObject* gameObject; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass503_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0BodyUpdaterCommon* __4__this; // 0x10
        via::GameObject* itemObj; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass506_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0BodyUpdaterCommon* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 currentPos; // 0x20
        char pad_3c[0x4];
        bool activateRigidBody; // 0x40
        char pad_41[0xf];
    }; // Size: 0x50

    class ArmAddModeType__ {
    }; // Size: 0x0

    class ReivalBrokenNeckState__ {
    }; // Size: 0x0

    class RevivalTentacleAppearanceRateIndex__ {
    }; // Size: 0x0

    class ParasiteActionCallState__ {
    }; // Size: 0x0

    class ParasiteAddMotionState__ {
    }; // Size: 0x0

    class AimRangedWeaponIkStep__ {
    }; // Size: 0x0

    class GPUClothState__ {
    }; // Size: 0x0

    class LayState__ {
    }; // Size: 0x0

    class AimRangedWeaponIkStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ReivalBrokenNeckState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ParasiteActionCallState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ParasiteAddMotionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GPUClothState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RevivalTentacleAppearanceRateIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ArmAddModeType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0BodyUpdaterCommon::DetectLegHoldTrapInfo* _CurrentDetectLegHoldTrapInfo_k__BackingField; // 0x330
    bool _IsDetectLegHoldTrap_k__BackingField; // 0x338
    char pad_339[0x7];
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x340
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x348
    chainsaw::Accessor_Ch1c0z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x350
    chainsaw::Ch1c0ParamUserDataCommon* _Paramater_k__BackingField; // 0x358
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x360
    chainsaw::DampingFloat* MoveDirToFsmHub; // 0x368
    bool _IsBlendMoveMotion_k__BackingField; // 0x370
    char pad_371[0x7];
    System::Collections::Generic::Dictionary_2_System::ValueTuple_2_chainsaw::character::BodyParts_chainsaw::ch7257769996356187868* _BreakPartsStates_k__BackingField; // 0x378
    via::effect::script::CreatedEffectContainer* _ShockEffectContainer_k__BackingField; // 0x380
    via::effect::script::CreatedEffectContainer* _BurnEffectContainer_k__BackingField; // 0x388
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* _RuptureEffectContainerList_k__BackingField; // 0x390
    chainsaw::SoundCh1c0CommonContainer* _Ch1c0SoundContainer; // 0x398
    bool _IsDeadAnimationInverted_k__BackingField; // 0x3a0
    char pad_3a1[0x7];
    System::Collections::Generic::List_1_chainsaw::Ch1c0BodyUpdaterCommon::RuptureDamageInfo_* RuptureDamageInfos; // 0x3a8
    int32_t OldFindState; // 0x3b0
    char pad_3b4[0x4];
    chainsaw::Ch1c0ArmFitTwoHandWeaponUnit* _ArmFitTwoHandWeaponUnit_k__BackingField; // 0x3b8
    chainsaw::Ch1c0ShieldPushBack* _ShieldPushBackUnit_k__BackingField; // 0x3c0
    chainsaw::Ch1c0WoodShield* _WoodShield_k__BackingField; // 0x3c8
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x3d0
    chainsaw::BlowMotionController* _BlowMotionController_k__BackingField; // 0x3d8
    chainsaw::CharacterLODControlDriver* _LODControlDriver_k__BackingField; // 0x3e0
    bool _IsEnableArmAddMotion_k__BackingField; // 0x3e8
    bool _IsEnableArmAddMotionSequence_k__BackingField; // 0x3e9
    char pad_3ea[0x2];
    uint32_t _ArmAddMotID_k__BackingField; // 0x3ec
    bool _IsDisableFingerAddMotion_k__BackingField; // 0x3f0
    char pad_3f1[0x7];
    chainsaw::DampingFloat* _CurrentFingerAddMotionBlendRate_k__BackingField; // 0x3f8
    chainsaw::FacialController_chc0_base* _RefFacialController; // 0x400
    int32_t _AimRangedWeaponIkStep; // 0x408
    char pad_40c[0x4];
    chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit* _AimRangedWeaponIkUnit; // 0x410
    chainsaw::IkArmFitUnit* _ArmFitIkUnit; // 0x418
    System::Nullable_1_via::vec3_ _MemoryAimPosition_k__BackingField; // 0x420
    char pad_45c[0x4];
    float _FallStartY_k__BackingField; // 0x460
    char pad_464[0x4];
    chainsaw::Ch1c0BodyUpdaterCommon::ChainControl* _MainChainControl_k__BackingField; // 0x468
    System::Collections::Generic::List_1_chainsaw::Ch1c0BodyUpdaterCommon::ChainControl_* _ChildChainControlList_k__BackingField; // 0x470
    int32_t _CurrentRevivalBrokenNeckState_k__BackingField; // 0x478
    char pad_47c[0x4];
    chainsaw::Ch1e4z0Updater* _Ch1e4z0Updater_k__BackingField; // 0x480
    bool _IsCreatedRevivalTentaclePrefab_k__BackingField; // 0x488
    char pad_489[0x7];
    System::Collections::Generic::List_1_chainsaw::DampingFloat_* _RevivalTentacleAppearanceRateList_k__BackingField; // 0x490
    bool _IsFixedWeaponToBack_k__BackingField; // 0x498
    bool _IsSubJackedMultiGrapple_k__BackingField; // 0x499
    bool _IsChangeMoveMotionSpeed_k__BackingField; // 0x49a
    char pad_49b[0x5];
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x4a0
    chainsaw::Ch1c0BodyHitDriverCommon* _Ch1c0HitDriver_k__BackingField; // 0x4a8
    chainsaw::Ch1c0BodyCostumeDriverCommon* _CostumeDriver_k__BackingField; // 0x4b0
    chainsaw::Ch1c0CpuLODControlDriverCommon* _CpuLODControlDriver_k__BackingField; // 0x4b8
    chainsaw::EnemyDeadEraseDriver* _DeadEraseDriver_k__BackingField; // 0x4c0
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x4c8
    via::motion::Chain* _Chain_k__BackingField; // 0x4d0
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x4d8
    via::motion::CustomSkeleton* _CustomSkeleton_k__BackingField; // 0x4e0
    via::motion::MotionJackFsm2* _SubMotionJackFsm_k__BackingField; // 0x4e8
    chainsaw::IkLeg2Unit* _IkLeg2Unit; // 0x4f0
    System::Action_1_System::UInt32_* OnSyncVoiceBegin; // 0x4f8
    System::Action_1_System::UInt32_* OnSyncVoiceEnd; // 0x500
    share::PrefabController* ParasitePrefabController; // 0x508
    share::PrefabController* RevivalTentaclePrefabController; // 0x510
    via::GameObject* BelongingsItem; // 0x518
    System::Nullable_1_System::UInt32_ BelongingsItemMotionId; // 0x520
    int32_t _CurrentLookAtParamIndex_k__BackingField; // 0x538
    char pad_53c[0x4];
    via::GameObject* __HavingItemParent_k__BackingField; // 0x540
    float CountItemDropTime; // 0x548
    bool ItemDropping; // 0x54c
    char pad_54d[0x3];
    chainsaw::Ch1c0WeaponGunUpdater* _WeaponGunUpdater; // 0x550
    chainsaw::PartsCollector* _PartsCollector; // 0x558
    chainsaw::EmShellCh1c0z0ThrowingDynamiteGenerator* _EmShellCh1c0z0ThrowingDynamiteGenerator; // 0x560
    chainsaw::EmShellCh1c0z0ThrowingMolotovCocktailGenerator* _EmShellCh1c0z0ThrowingMolotovCocktailGenerator; // 0x568
    chainsaw::EmShellCh1c0z0RocketLauncherShellGenerator* _EmShellCh1c0z0RocketLauncherShellGenerator; // 0x570
    chainsaw::EmShellCh1c0z0CrossbowBoltGenerator* _EmShellCh1c0z0CrossbowBoltGenerator; // 0x578
    chainsaw::EmShellCh1c0z0ThrowingExtraGenerator* _EmShellCh1c0z0ThrowingExtraGeneratorMain; // 0x580
    chainsaw::EmShellCh1c0z0ThrowingExtraGenerator* _EmShellCh1c0z0ThrowingExtraGeneratorSub; // 0x588
    via::Joint* _HeadJoint; // 0x590
    via::Joint* _Spine2Joint; // 0x598
    via::Joint* _NeckJoint; // 0x5a0
    via::Joint* _LeftHandJoint; // 0x5a8
    via::Joint* _LeftShoulderJoint; // 0x5b0
    via::Joint* _RightHandJoint; // 0x5b8
    via::Joint* _RightShoulderJoint; // 0x5c0
    char pad_5c8[0x8];
    via::vec3 _CenterJonintPos_k__BackingField; // 0x5d0
    char pad_5ec[0x4];
    via::GameObject* parasiteObj; // 0x5f0
    chainsaw::Ch1c0ParasiteUpdaterCommon* parasiteUpdater; // 0x5f8
    bool parasiteAppearedReservation; // 0x600
    char pad_601[0x3];
    int32_t parasiteActionCallState; // 0x604
    int32_t parasiteAddMotionState; // 0x608
    char pad_60c[0x4];
    chainsaw::RangeLerpFloat* _ArmAddMotionLerpBlendRate; // 0x610
    bool _PrevIsGround; // 0x618
    char pad_619[0x3];
    float _AnimationMoveVelocity_k__BackingField; // 0x61c
    bool _CurrentIsRun; // 0x620
    bool _IsAllMatchRunListFlag; // 0x621
    char pad_622[0x6];
    System::Collections::Generic::List_1_System::Boolean_* _IsRunList; // 0x628
    bool _IsBrokenBridge; // 0x630
    char pad_631[0x7];
    chainsaw::Timer* _BrokenBridgeDeadTimer; // 0x638
    float __InitialPressWeight_k__BackingField; // 0x640
    float __CurrentPressWeight_k__BackingField; // 0x644
    float __InitialPressAdjustRate_k__BackingField; // 0x648
    char pad_64c[0x4];
    chainsaw::RangeLerpFloat* __PressAdjustLerp_k__BackingField; // 0x650
    bool _IsOverWritePressWeightFromAction; // 0x658
    bool _IsDeadByFlash_k__BackingField; // 0x659
    bool _DropWeaponMirror_k__BackingField; // 0x65a
    char pad_65b[0x1];
    int32_t _CurrentGPUClothState_k__BackingField; // 0x65c
    bool _IsFallOnStair; // 0x660
    char pad_661[0xf];
    via::vec3 _OriginalRootMoveVec_k__BackingField; // 0x670
    char pad_68c[0x4];
    via::vec3 _RootMoveVec_k__BackingField; // 0x690
    char pad_6ac[0x4];
    bool _EnableDodgeRootRotate_k__BackingField; // 0x6b0
    char pad_6b1[0xf];
    via::vec3 _DodgeDir_k__BackingField; // 0x6c0
    char pad_6dc[0x4];
    via::Quaternion _InitLeftHandRotation; // 0x6e0
}; // Size: 0x700
#pragma pack(pop)
