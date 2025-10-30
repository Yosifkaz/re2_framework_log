#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class ForceCameraParam;
class chainsaw::NameHash;
class via::AnimationCurve;
class chainsaw::DampingParam;
class via::Joint;
class chainsaw::Ch4fbz0HeadUpdater;
class via::GameObject;
class chainsaw::Ch4fbz0Parasite;
class chainsaw::DampingRangeFloat;
class chainsaw::Ch4fbz0BodyUpdater;
class System::Collections::Generic::List_1_System::Guid_;
class chainsaw::FootLockDriver;
class via::motion::MotionFsm2;
class via::physics::CollisionFilterResourceHolder;
class System::Action;
class chainsaw::Accessor_Ch4fbz0MFsmUserVariables;
class chainsaw::WeaponCategory__;
class share::PrefabController;
class chainsaw::Ch4fbz0BodyHitDriver;
class chainsaw::Ch4fbz0BodyCostumeDriver;
class via::navigation::AIMapEffector;
class via::motion::Chain;
class via::render::Mesh;
class chainsaw::IkLeg2Unit;
class chainsaw::Ch4fIllusionController;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class MotionMoveDirectionSettings : public chainsaw::AppObjectBase {
    public:
        via::AnimationCurve* _TurnLimitAngleCurve; // 0x10
        chainsaw::DampingParam* _DampingParam; // 0x18
        float _LimitAngle; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class TargetedPositionCheckerSettings : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _BaseJointNameA; // 0x10
        char pad_18[0x8];
        via::vec3 _OffsetA; // 0x20
        char pad_3c[0x4];
        via::vec3 _OffsetB; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class TargetedPositionChecker : public chainsaw::AppObjectBase {
    public:
        via::Joint* _BaseJointA_k__BackingField; // 0x10
        via::Joint* _BaseJointB_k__BackingField; // 0x18
        chainsaw::Ch4fbz0BodyUpdater::TargetedPositionCheckerSettings* _Settings_k__BackingField; // 0x20
    }; // Size: 0x28

    class MotionMoveDirectionInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch4fbz0BodyUpdater* _OwnerBody_k__BackingField; // 0x10
        chainsaw::DampingRangeFloat* _AngleDiff_k__BackingField; // 0x18
        chainsaw::Ch4fbz0BodyUpdater::MotionMoveDirectionSettings* _Settings_k__BackingField; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass206_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4fbz0BodyUpdater* __4__this; // 0x10
        uint32_t lookAtJointHash; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass207_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4fbz0BodyUpdater* __4__this; // 0x10
        chainsaw::Ch4fbz0ParamUserData::DifferentAttackParam::ForceCameraParam* cameraParam; // 0x18
    }; // Size: 0x20

    class DeadBodySettings : public chainsaw::AppObjectBase {
    public:
        class Effect : public chainsaw::AppObjectBase {
        public:
            bool _Enabled; // 0x10
            char pad_11[0x3];
            uint32_t _ContainerID; // 0x14
            uint32_t _ElementID; // 0x18
        }; // Size: 0x1c

        class Data : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _RadiationBaseJointName; // 0x10
            char pad_18[0x8];
            via::vec3 _RadiationOffset; // 0x20
            char pad_3c[0x4];
            via::Range _MassRange; // 0x40
            chainsaw::Ch4fbz0BodyUpdater::DeadBodySettings::Effect* _Effect; // 0x58
        }; // Size: 0x60

        class UniqueData : public chainsaw::Ch4fbz0BodyUpdater::DeadBodySettings::Data {
        public:
            chainsaw::WeaponCategory__* _WeaponCategory; // 0x60
        }; // Size: 0x68

        class UniqueData__ {
        }; // Size: 0x0

        chainsaw::Ch4fbz0BodyUpdater::DeadBodySettings::Data* _Default; // 0x10
        chainsaw::Ch4fbz0BodyUpdater::DeadBodySettings::UniqueData__* _Data; // 0x18
    }; // Size: 0x20

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x330
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x338
    chainsaw::Ch4fbz0HeadUpdater* _HeadUpdater; // 0x340
    chainsaw::Accessor_Ch4fbz0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x348
    chainsaw::Accessor_Ch4fbz0MFsmUserVariables* _MotionJackFsmHub_k__BackingField; // 0x350
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x358
    chainsaw::Ch4fbz0BodyHitDriver* _HitDriver; // 0x360
    chainsaw::Ch4fbz0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x368
    share::PrefabController* SecondFormEffectDataContainer; // 0x370
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0x378
    System::Collections::Generic::List_1_System::Guid_* _TrackUpdaterTaskIDs_k__BackingField; // 0x380
    System::Guid _MoveTrackTaskID_k__BackingField; // 0x388
    uint32_t _TrackStatusFlags_k__BackingField; // 0x3a8
    uint32_t _ActionSignCollisionID_k__BackingField; // 0x3ac
    System::Action* _TailWarpEvent_k__BackingField; // 0x3b0
    via::motion::Chain* _Chain_k__BackingField; // 0x3b8
    chainsaw::Ch4fbz0BodyUpdater::TargetedPositionChecker* _TargetedBodyChecker_k__BackingField; // 0x3c0
    chainsaw::Ch4fbz0BodyUpdater::TargetedPositionChecker* _TargetedUpperBodyChecker_k__BackingField; // 0x3c8
    chainsaw::Ch4fbz0BodyUpdater::TargetedPositionChecker* _TargetedLowerBodyChecker_k__BackingField; // 0x3d0
    via::GameObject* _ParasiteObject_k__BackingField; // 0x3d8
    via::render::Mesh* _ParasiteMesh_k__BackingField; // 0x3e0
    via::motion::MotionFsm2* _ParasiteMotionFsm_k__BackingField; // 0x3e8
    chainsaw::Ch4fbz0Parasite* _Parasite_k__BackingField; // 0x3f0
    uint32_t _AreaCharacterControllerKey_k__BackingField; // 0x3f8
    char pad_3fc[0x4];
    chainsaw::Ch4fbz0BodyUpdater::MotionMoveDirectionInfo* MotionMoveDirection; // 0x400
    chainsaw::FootLockDriver* FootLockDriver; // 0x408
    chainsaw::IkLeg2Unit* IkLeg2Unit; // 0x410
    System::Guid _LayerUpdatedEventID; // 0x418
    char pad_438[0x8];
    via::vec3 _GroundTailTargetPosition; // 0x440
    char pad_45c[0x4];
    bool _GroundTailPositionFix; // 0x460
    char pad_461[0x7];
    chainsaw::Ch4fIllusionController* _IllusionController; // 0x468
}; // Size: 0x470
#pragma pack(pop)
