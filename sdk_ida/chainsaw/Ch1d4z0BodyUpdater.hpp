#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::EmShellGeneratorCh1d4z0;
class System::Int32__;
class via::AnimationCurve;
class chainsaw::Ch1d4z0SpawnParam;
class chainsaw::AsyncCastSphere;
class chainsaw::NameHash;
class chainsaw::Ch1d4z0CoreEmissiveUserData;
class via::GameObject;
class Repair;
class via::physics::CollisionFilterResourceHolder;
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0BodyUpdater::AroundRayChecker::Unit_;
class chainsaw::NameHash__;
class chainsaw::AsyncCastRay;
class chainsaw::EmBombShellGeneratorCh1d4z0;
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0BodyUpdater::CrawlingTerrainAdjuster::Unit_;
class chainsaw::Ch1d4z0BodyUpdater;
class via::render::Mesh;
class chainsaw::Ch1d4z0HeadUpdater;
class chainsaw::DampingRangeFloat;
class chainsaw::CharacterBodyNatureConditionDriver;
class chainsaw::Ch1d4z0NeckController;
class via::motion::Chain;
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0BodyUpdater::TerrainAdjuster::Unit_;
class DropSetting;
class System::Boolean__;
class chainsaw::Accessor_Ch1d4z0MFsmUserVariables;
class share::PrefabController;
class chainsaw::Ch1d4z0BodyHitDriver;
class chainsaw::Ch1d4z0BodyCostumeDriver;
class chainsaw::Ch1d4z0WeakPointController;
class chainsaw::Ch1d4z0NeedleController;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::FootLockDriver;
class chainsaw::IkLeg2Unit;
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class MotionMoveDirectionSettings : public chainsaw::AppObjectBase {
    public:
        via::AnimationCurve* _TurnLimitAngleCurve; // 0x10
        float _LimitAngle; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CrawlingTerrainAdjusterSettings : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _StartJointName; // 0x10
        char pad_18[0x8];
        via::vec3 _StartOffset; // 0x20
        char pad_3c[0x4];
        via::vec3 _EndOffset; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class CrawlingTerrainAdjusterSettings__ {
    }; // Size: 0x0

    class DeadPartsSettings : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _OffPartsNo; // 0x10
        System::Int32__* _OnPartsNo; // 0x18
        chainsaw::NameHash__* _RigidBodyJoints; // 0x20
    }; // Size: 0x28

    class AroundRayCheckSettings : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _RayStartJointName; // 0x10
        char pad_18[0x8];
        via::vec3 _RayStartOffset; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class AroundRayChecker : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            chainsaw::AsyncCastRay* _Ray_k__BackingField; // 0x10
            bool _Requested_k__BackingField; // 0x18
            char pad_19[0x7];
        }; // Size: 0x20

        class Unit__ {
        }; // Size: 0x0

        bool _Enabled_k__BackingField; // 0x10
        char pad_11[0x7];
        System::Collections::Generic::List_1_chainsaw::CastResult_* _Results_k__BackingField; // 0x18
        System::Collections::Generic::List_1_chainsaw::Ch1d4z0BodyUpdater::AroundRayChecker::Unit_* _Units_k__BackingField; // 0x20
        float _RayLength_k__BackingField; // 0x28
        int32_t _HorizontalIndex_k__BackingField; // 0x2c
        int32_t _VerticalIndex_k__BackingField; // 0x30
        int32_t _DevideHorizontal_k__BackingField; // 0x34
        int32_t _DevideVertical_k__BackingField; // 0x38
        char pad_3c[0x4];
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x40
        chainsaw::Ch1d4z0BodyUpdater::AroundRayCheckSettings* _Settings_k__BackingField; // 0x48
        via::Joint* _Joint_k__BackingField; // 0x50
        float _IgnoreHeight_k__BackingField; // 0x58
        char pad_5c[0x4];
    }; // Size: 0x60

    class EmissiveController : public chainsaw::AppObjectBase {
    public:
        via::render::Mesh* _Mesh_k__BackingField; // 0x10
        chainsaw::Ch1d4z0CoreEmissiveUserData* _UserData_k__BackingField; // 0x18
        uint32_t _MaterialIndex_k__BackingField; // 0x20
        uint32_t _ParamIndex_k__BackingField; // 0x24
        float _Cycle_k__BackingField; // 0x28
        bool _Dead_k__BackingField; // 0x2c
        char pad_2d[0x3];
    }; // Size: 0x30

    class MotionMoveDirectionInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1d4z0BodyUpdater* _OwnerBody_k__BackingField; // 0x10
        chainsaw::DampingRangeFloat* _AngleDiff_k__BackingField; // 0x18
        chainsaw::Ch1d4z0BodyUpdater::MotionMoveDirectionSettings* _Settings_k__BackingField; // 0x20
    }; // Size: 0x28

    class CrawlingTerrainAdjuster : public chainsaw::AppObjectBase {
    public:
        class RayInfo : public chainsaw::AppObjectBase {
        public:
            via::Joint* _StartJoint_k__BackingField; // 0x10
            via::Joint* _EndJoint_k__BackingField; // 0x18
            via::vec3 _StartOffset_k__BackingField; // 0x20
            char pad_3c[0x4];
            via::vec3 _UpperOffset_k__BackingField; // 0x40
        }; // Size: 0x5c

        class Unit : public chainsaw::AppObjectBase {
        public:
            via::vec3 _AdjustDirection_k__BackingField; // 0x10
            char pad_2c[0x4];
            bool _Requested_k__BackingField; // 0x30
            char pad_31[0x7];
            chainsaw::AsyncCastRay* _Cast_k__BackingField; // 0x38
            System::Collections::Generic::List_1_chainsaw::CastResult_* _Results_k__BackingField; // 0x40
            char pad_48[0x8];
            via::vec3 _Start_k__BackingField; // 0x50
            char pad_6c[0x10];
        }; // Size: 0x7c

        class Unit__ {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::Ch1d4z0BodyUpdater::CrawlingTerrainAdjuster::Unit_* _Units_k__BackingField; // 0x10
        char pad_18[0x8];
        via::vec3 _AdjustDirection_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class TerrainAdjusterSettings : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _StartJointName; // 0x10
        char pad_18[0x8];
        via::vec3 _StartOffset; // 0x20
        char pad_3c[0x4];
        chainsaw::NameHash* _EndJointName; // 0x40
        char pad_48[0x8];
        via::vec3 _EndOffset; // 0x50
        char pad_6c[0x4];
        float _Radius; // 0x70
        float _AdjustSpeed; // 0x74
        char pad_78[0x8];
    }; // Size: 0x80

    class TerrainAdjuster : public chainsaw::AppObjectBase {
    public:
        class RayInfo : public chainsaw::AppObjectBase {
        public:
            via::Joint* _StartJoint_k__BackingField; // 0x10
            via::Joint* _EndJoint_k__BackingField; // 0x18
            chainsaw::Ch1d4z0BodyUpdater::TerrainAdjusterSettings* _Settings_k__BackingField; // 0x20
        }; // Size: 0x28

        class Unit : public chainsaw::AppObjectBase {
        public:
            via::vec3 _AdjustDirection_k__BackingField; // 0x10
            char pad_2c[0x4];
            chainsaw::AsyncCastSphere* _Cast_k__BackingField; // 0x30
            System::Collections::Generic::List_1_chainsaw::CastResult_* _Results_k__BackingField; // 0x38
            via::vec3 _Start_k__BackingField; // 0x40
            char pad_5c[0x4];
            float _Radius_k__BackingField; // 0x60
            float _AdjustSpeed_k__BackingField; // 0x64
            char pad_68[0x8];
        }; // Size: 0x70

        class Unit__ {
        }; // Size: 0x0

        bool _Active_k__BackingField; // 0x10
        char pad_11[0x7];
        System::Collections::Generic::List_1_chainsaw::Ch1d4z0BodyUpdater::TerrainAdjuster::Unit_* _Units_k__BackingField; // 0x18
        via::vec3 _AdjustDirection_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class ShellNeedlePositionInfo : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            via::vec3 _Pos_k__BackingField; // 0x10
            char pad_2c[0x4];
            via::vec3 _FixedPos_k__BackingField; // 0x30
        }; // Size: 0x4c

        class Unit__ {
        }; // Size: 0x0

        class RayCastUnit : public chainsaw::AppObjectBase {
        public:
            int32_t _Index_k__BackingField; // 0x10
            bool _Requested_k__BackingField; // 0x14
            char pad_15[0x3];
            chainsaw::AsyncCastRay* _Cast_k__BackingField; // 0x18
        }; // Size: 0x20

        class RayCastUnit__ {
        }; // Size: 0x0

        int32_t _AddIndex_k__BackingField; // 0x10
        int32_t _RequestIndex_k__BackingField; // 0x14
        chainsaw::Ch1d4z0BodyUpdater::ShellNeedlePositionInfo::Unit__* _Units_k__BackingField; // 0x18
        via::vec3 _Center_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class TerrainAdjusterSettings__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass193_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1d4z0BodyUpdater* __4__this; // 0x10
        int32_t partsId; // 0x18
        char pad_1c[0x4];
        via::vec3 blow_pos; // 0x20
        char pad_3c[0x4];
        float blow_power; // 0x40
        bool blow_isAddTorque; // 0x44
        char pad_45[0x3];
        System::Nullable_1_System::Single_ blow_angle; // 0x48
    }; // Size: 0x60

    class __c__DisplayClass194_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1d4z0BodyUpdater* __4__this; // 0x10
        uint32_t baseJointNameHash; // 0x18
        char pad_1c[0x4];
        via::vec3 offset; // 0x20
    }; // Size: 0x3c

    class __c__DisplayClass194_1 {
    public:
        char pad_0[0x10];
        System::Boolean__* enableSetting; // 0x10
        chainsaw::Ch1d4z0BodyUpdater::__c__DisplayClass194_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    via::physics::CollisionFilterResourceHolder* _DefaultCollisionFilter; // 0x330
    via::physics::CollisionFilterResourceHolder* _TerrainActionCollisionFilter; // 0x338
    via::GameObjectRef _CoreObject; // 0x340
    chainsaw::Accessor_Ch1d4z0MFsmUserVariables* _MotionJackFsmHub_k__BackingField; // 0x370
    chainsaw::Ch1d4z0BodyHitDriver* _Ch1d4z0HitDriver_k__BackingField; // 0x378
    chainsaw::Ch1d4z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x380
    chainsaw::CharacterBodyNatureConditionDriver* _NatureConditionDriver_k__BackingField; // 0x388
    chainsaw::Ch1d4z0WeakPointController* _WeakPointController_k__BackingField; // 0x390
    chainsaw::Ch1d4z0NeedleController* _NeedleController_k__BackingField; // 0x398
    via::motion::Chain* _Chain_k__BackingField; // 0x3a0
    int32_t _SpecificDamageReaction_k__BackingField; // 0x3a8
    char pad_3ac[0x4];
    chainsaw::EmBombShellGeneratorCh1d4z0* _BombShellGenerator_k__BackingField; // 0x3b0
    chainsaw::EmShellGeneratorCh1d4z0* _ShellGenerator_k__BackingField; // 0x3b8
    chainsaw::Ch1d4z0NeckController* _NeckController_k__BackingField; // 0x3c0
    chainsaw::character::ch1d4z0::BreakPartsInfo::Repair* _TransformingRepair_k__BackingField; // 0x3c8
    chainsaw::Ch1d4z0BodyUpdater::AroundRayChecker* __AroundRayChecker_k__BackingField; // 0x3d0
    chainsaw::Ch1d4z0BodyUpdater::EmissiveController* _Emissive_k__BackingField; // 0x3d8
    via::GameObject* _DummyItemObject_k__BackingField; // 0x3e0
    share::PrefabController* ch1d5z0EffectDataContainer; // 0x3e8
    bool _RequestedEffectContainerChange_k__BackingField; // 0x3f0
    bool _RegisteredAnimationControlAfter_k__BackingField; // 0x3f1
    char pad_3f2[0x2];
    int32_t _ParryPattern_k__BackingField; // 0x3f4
    chainsaw::Ch1d4z0BodyUpdater::MotionMoveDirectionInfo* _MotionMoveDirection_k__BackingField; // 0x3f8
    System::Collections::Generic::List_1_via::GameObject_* _DropPartsObjects_k__BackingField; // 0x400
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x408
    chainsaw::IkLeg2Unit* _IkLeg2Unit_k__BackingField; // 0x410
    int32_t _TrackSpecificDamageReactionValue; // 0x418
    uint32_t _TrackStatusFlags; // 0x41c
    System::Collections::Generic::List_1_System::Guid_* _TrackUpdaterTaskIDs; // 0x420
    System::Guid _MoveTrackTaskID; // 0x428
    System::Guid _LayerUpdatedEventID; // 0x448
    chainsaw::Ch1d4z0BodyUpdater::ShellNeedlePositionInfo* _ShellNeedlePositionInfo; // 0x468
    bool _DisabledAddDamageMotion; // 0x470
    char pad_471[0x3];
    float _OverwriteArmAnimationEndFrame; // 0x474
    chainsaw::Ch1d4z0SpawnParam* _SpawnParam; // 0x478
}; // Size: 0x480
#pragma pack(pop)
