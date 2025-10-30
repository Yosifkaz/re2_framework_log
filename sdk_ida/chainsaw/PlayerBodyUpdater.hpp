#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBodyUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterLODControlDriver;
class chainsaw::CharacterBodyActionDriver;
class chainsaw::FacialController_Base;
class via::render::Mesh;
class chainsaw::Flashlight;
class via::Joint;
class chainsaw::PlayerBodyWeaponArmFitDriver;
class via::render::StrandsBindingResourceHolder;
class chainsaw::PositionErrorCorrector;
class chainsaw::Accessor_Ch0CommonMFsmUserVariables;
class chainsaw::CharacterBodyNatureConditionDriver;
class chainsaw::PlayerBodyPartsCutDriver;
class chainsaw::Accessor_Ch0CommonActionUserVariables;
class System::Collections::Generic::List_1_via::motion::Chain_;
class via::motion::MotionJackFsm2;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::EmoteVoiceController;
class chainsaw::Timer;
class chainsaw::PlayerLookAt;
class chainsaw::PlayerActorZoneSensor;
class chainsaw::DampingRangeFloat;
class via::render::MeshMaterialResourceHolder;
class chainsaw::RangeLerpFloat;
class System::Collections::Generic::Queue_1_via::vec3_;
class System::Collections::Generic::Queue_1_System::Single_;
class chainsaw::StrandsController;
class chainsaw::DampingFloat;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::PlayerGunDamageController;
class chainsaw::WaterObstacleController;
class via::physics::RequestSetCollider;
class via::effect::script::ObjectEffectManager;
class chainsaw::MessageSpeakerRegister;
class chainsaw::PlayerCameraPositionSetting;
class chainsaw::GrassZoneDetector;
class via::render::StrandsResourceHolder;
class via::motion::Motion;
class via::motion::DynamicMotionBank;
class via::effect::script::CreatedEffectContainer;
class via::render::MeshResourceHolder;
class via::render::Strands;
#pragma pack(push, 1)
class chainsaw::PlayerBodyUpdater : public chainsaw::CharacterBodyUpdater {
public:
    class BurnEffectElementID__ {
    }; // Size: 0x0

    class CancelJackState__ {
    }; // Size: 0x0

    class BurnEffectElementID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CancelJackState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::render::Mesh* _BodyMesh_k__BackingField; // 0x210
    via::render::Mesh* _HeadMesh_k__BackingField; // 0x218
    via::render::Mesh* _HairMesh_k__BackingField; // 0x220
    via::render::Mesh* _ArmorMesh_k__BackingField; // 0x228
    bool _IsActiveArmorMeash_k__BackingField; // 0x230
    char pad_231[0x7];
    chainsaw::PositionErrorCorrector* _PositionErrorCorrector_k__BackingField; // 0x238
    int32_t _NextAddArmIndex_k__BackingField; // 0x240
    bool _RequestCancelGrappleAction_k__BackingField; // 0x244
    bool _CombatNearEnemy_k__BackingField; // 0x245
    bool _IsCancellableGimmick_k__BackingField; // 0x246
    char pad_247[0x1];
    via::physics::CollisionFilterResourceHolder* NormalCollision; // 0x248
    via::physics::CollisionFilterResourceHolder* FlyCollision; // 0x250
    uint32_t _IsSequenceTrackUpdate_k__BackingField; // 0x258
    bool _IsFlyCollisionFilterSeted_k__BackingField; // 0x25c
    char pad_25d[0x3];
    via::Joint* _CharacterConstJoint_k__BackingField; // 0x260
    float _FallStartY_k__BackingField; // 0x268
    char pad_26c[0x4];
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x270
    float _TargetMoveDir_k__BackingField; // 0x278
    float _OldTargetMoveDir_k__BackingField; // 0x27c
    float _MoveDir_k__BackingField; // 0x280
    float _ObjectMoveDir_k__BackingField; // 0x284
    chainsaw::DampingRangeFloat* _WatchAngle_k__BackingField; // 0x288
    float _TargetWatchDir_k__BackingField; // 0x290
    float _WatchDir_k__BackingField; // 0x294
    uint32_t _MeleeAttackType_k__BackingField; // 0x298
    char pad_29c[0x4];
    chainsaw::DampingRangeFloat* _DampingMoveDir_k__BackingField; // 0x2a0
    char pad_2a8[0x8];
    via::vec3 _PastMoveVec_k__BackingField; // 0x2b0
    char pad_2cc[0x4];
    bool _IsCorrectMoveDir_k__BackingField; // 0x2d0
    char pad_2d1[0x3];
    uint32_t AttachPastFrame; // 0x2d4
    chainsaw::DampingFloat* _DampingMoveIntensity_k__BackingField; // 0x2d8
    chainsaw::Timer* _WalkEndTimer; // 0x2e0
    chainsaw::DampingRangeFloat* _DampingMoveStickPower_k__BackingField; // 0x2e8
    bool _RequestAdjustLightDirection_k__BackingField; // 0x2f0
    char pad_2f1[0x3];
    float _AdjustLightDirectionTarget_k__BackingField; // 0x2f4
    chainsaw::DampingFloat* _AdjustLightDirectionRatio_k__BackingField; // 0x2f8
    bool _RequestAdjustLightPosition_k__BackingField; // 0x300
    bool _SequenceLightOnRequest_k__BackingField; // 0x301
    bool _SequenceLightOffRequest_k__BackingField; // 0x302
    bool _SequenceLightMeshOffRequest_k__BackingField; // 0x303
    bool _IsLightMeshOff_k__BackingField; // 0x304
    char pad_305[0x3];
    float WalkChangeFrame; // 0x308
    float WalkChangeTimer; // 0x30c
    chainsaw::DampingRangeFloat* _WheelBlendRate_k__BackingField; // 0x310
    chainsaw::DampingRangeFloat* _WheelSpeed_k__BackingField; // 0x318
    chainsaw::CharacterBodyActionDriver* _ActionDriver_k__BackingField; // 0x320
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x328
    chainsaw::CharacterBodyNatureConditionDriver* _NatureConditionDriver_k__BackingField; // 0x330
    chainsaw::CharacterLODControlDriver* _LODControlDriver_k__BackingField; // 0x338
    chainsaw::PlayerBodyWeaponArmFitDriver* _WeaponArmFitDriver_k__BackingField; // 0x340
    chainsaw::PlayerBodyPartsCutDriver* _PartsCutDriver_k__BackingField; // 0x348
    chainsaw::EmoteVoiceController* _EmoteVoiceController_k__BackingField; // 0x350
    chainsaw::PlayerLookAt* _PlayerLookAt_k__BackingField; // 0x358
    chainsaw::PlayerActorZoneSensor* _PlayerActorZoneSensor_k__BackingField; // 0x360
    chainsaw::PlayerGunDamageController* _PlayerGunDamageController_k__BackingField; // 0x368
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x370
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x378
    chainsaw::Flashlight* _Flashlight_k__BackingField; // 0x380
    System::Collections::Generic::List_1_via::motion::Chain_* _Chains_k__BackingField; // 0x388
    chainsaw::MessageSpeakerRegister* _MessageSpeakerRegister_k__BackingField; // 0x390
    chainsaw::PlayerCameraPositionSetting* _CameraPositionSetting_k__BackingField; // 0x398
    chainsaw::GrassZoneDetector* _GrassZoneDetector_k__BackingField; // 0x3a0
    chainsaw::WaterObstacleController* _WaterObstacleController_k__BackingField; // 0x3a8
    via::motion::Motion* _HeadMotion_k__BackingField; // 0x3b0
    chainsaw::FacialController_Base* _FacialController_k__BackingField; // 0x3b8
    bool _EnableChangeWalkMotionTree_k__BackingField; // 0x3c0
    bool _RestrictionMoveAngleUpdate_k__BackingField; // 0x3c1
    bool _RestrictionBackToFront_k__BackingField; // 0x3c2
    bool _RestrictionFrontToBack_k__BackingField; // 0x3c3
    bool _ToleranceChangeTree_k__BackingField; // 0x3c4
    char pad_3c5[0x3];
    System::Guid TransitionEventId; // 0x3c8
    int32_t _CurrentZoneType; // 0x3e8
    bool _CancelKeepUpperBodyMotion; // 0x3ec
    char pad_3ed[0x3];
    via::motion::MotionJackFsm2* _DynamicMotionJackFsm; // 0x3f0
    via::motion::DynamicMotionBank* _DynamicMotionJackBank; // 0x3f8
    bool _IsPlayDynamicMotionJack; // 0x400
    char pad_401[0x3];
    float _LastMotionJackFrame; // 0x404
    bool _BridgeBreaked; // 0x408
    char pad_409[0x7];
    chainsaw::Timer* _BridgeGameOverTimer; // 0x410
    bool _IsEnableGravity; // 0x418
    bool _RequestResetGpuCloth; // 0x419
    bool _IsRejectGrapple; // 0x41a
    bool _IsAdjustLightDirectionStop; // 0x41b
    char pad_41c[0x4];
    chainsaw::DampingRangeFloat* _LightDirection; // 0x420
    bool _NextFixLightDerection; // 0x428
    char pad_429[0x7];
    via::effect::script::CreatedEffectContainer* _BurnEffectContainer; // 0x430
    int32_t _CurrentBurnEffectID; // 0x438
    char pad_43c[0x4];
    chainsaw::Timer* _BurnStartEffectTimer; // 0x440
    via::render::MeshResourceHolder* _OriginalHairMesh; // 0x448
    via::render::MeshMaterialResourceHolder* _OriginalHairMeshMaterial; // 0x450
    via::render::Strands* _RefStrands; // 0x458
    chainsaw::StrandsController* _RefStrandsController; // 0x460
    via::render::MeshMaterialResourceHolder* _OriginalHairStrandsMaterial; // 0x468
    via::render::StrandsResourceHolder* _OriginalHairStrand; // 0x470
    chainsaw::StrandsController* _OriginalStrandsController; // 0x478
    via::render::StrandsBindingResourceHolder* _OriginalHairStrandsBinding; // 0x480
    via::render::Mesh* _StrandRTMesh; // 0x488
    via::render::MeshResourceHolder* _OriginalRTMesh; // 0x490
    via::render::MeshMaterialResourceHolder* _OriginalRTMeshMaterial; // 0x498
    float _HandLightEmissiveIntensity; // 0x4a0
    bool _AppendedOccupyEvent; // 0x4a4
    bool _IsHandLightHoldStanceOFF; // 0x4a5
    bool _IsOldDanger; // 0x4a6
    char pad_4a7[0x1];
    chainsaw::Timer* _FineToDangerVibTimer; // 0x4a8
    chainsaw::Timer* _DangerVibTimer; // 0x4b0
    chainsaw::Timer* _DangerVibIntervalTimer; // 0x4b8
    int32_t _CancelJackState; // 0x4c0
    char pad_4c4[0x4];
    chainsaw::RangeLerpFloat* _CancelRate; // 0x4c8
}; // Size: 0x4d0
#pragma pack(pop)
