#pragma once
#include ".\EnemyBodyUpdater.hpp"
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\vec4.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class _0;
class chainsaw::AnimationController;
class chainsaw::NameHash;
class chainsaw::DampingParam;
class via::AnimationCurve;
class via::dynamics::RigidBodySet;
class via::effect::script::CreatedEffectContainer;
class via::Joint;
class chainsaw::DampingRangeFloat;
class chainsaw::Accessor_Ch1f2z0MFsmUserVariables;
class chainsaw::Ch1f2z0BodyUpdater;
class System::Action;
class chainsaw::WeaponCategory__;
class chainsaw::Ch1f2z0BodyCostumeDriver;
class via::GameObject;
class via::effect::script::ObjectEffectManager;
class via::navigation::AIMapEffector;
class System::Collections::Generic::List_1_chainsaw::Ch1f2z0BodyUpdater::MaterialController::UnitBase_;
class chainsaw::Ch1f2z0HeadUpdater;
class via::render::Mesh;
class System::Collections::Generic::List_1_System::Guid_;
class ForceCameraParam;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::Ch1f2z0BodyHitDriver;
class via::motion::Chain;
class chainsaw::FootLockDriver;
class chainsaw::IkLeg2Unit;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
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

    class MaterialSettings : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _MaterialName; // 0x10
            chainsaw::NameHash* _ParamName; // 0x18
        }; // Size: 0x20

        class DataF : public chainsaw::Ch1f2z0BodyUpdater::MaterialSettings::Data {
        public:
            float _TargetValue; // 0x20
        }; // Size: 0x24

        class DataF__ {
        }; // Size: 0x0

        class DataVec4 : public chainsaw::Ch1f2z0BodyUpdater::MaterialSettings::Data {
        public:
            via::vec4 _TargetValue; // 0x20
        }; // Size: 0x40

        class DataVec4__ {
        }; // Size: 0x0

        chainsaw::Ch1f2z0BodyUpdater::MaterialSettings::DataF__* _FloatSettings; // 0x10
        chainsaw::Ch1f2z0BodyUpdater::MaterialSettings::DataVec4__* _Vec4Settings; // 0x18
        float _StartInterpTime; // 0x20
        float _EndInterpTime; // 0x24
    }; // Size: 0x28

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
            chainsaw::Ch1f2z0BodyUpdater::DeadBodySettings::Effect* _Effect; // 0x58
        }; // Size: 0x60

        class UniqueData : public chainsaw::Ch1f2z0BodyUpdater::DeadBodySettings::Data {
        public:
            chainsaw::WeaponCategory__* _WeaponCategory; // 0x60
        }; // Size: 0x68

        class UniqueData__ {
        }; // Size: 0x0

        chainsaw::Ch1f2z0BodyUpdater::DeadBodySettings::Data* _Default; // 0x10
        chainsaw::Ch1f2z0BodyUpdater::DeadBodySettings::UniqueData__* _Data; // 0x18
    }; // Size: 0x20

    class TargetedPositionChecker : public chainsaw::AppObjectBase {
    public:
        via::Joint* _BaseJointA_k__BackingField; // 0x10
        via::Joint* _BaseJointB_k__BackingField; // 0x18
        chainsaw::Ch1f2z0BodyUpdater::TargetedPositionCheckerSettings* _Settings_k__BackingField; // 0x20
    }; // Size: 0x28

    class DeadBodyController : public chainsaw::AppObjectBase {
    public:
        class Status__ {
        }; // Size: 0x0

        class Status : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _Setuped_k__BackingField; // 0x10
        char pad_11[0x3];
        int32_t _CurrentStep_k__BackingField; // 0x14
        chainsaw::Ch1f2z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x18
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
        via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x28
        via::GameObject* _DeadBodyObject_k__BackingField; // 0x30
        chainsaw::AnimationController* _OwnerAnimationController_k__BackingField; // 0x38
        via::dynamics::RigidBodySet* _RigidBodySet_k__BackingField; // 0x40
        chainsaw::Ch1f2z0BodyUpdater::DeadBodySettings* _Settings_k__BackingField; // 0x48
        chainsaw::Ch1f2z0BodyUpdater::DeadBodySettings::Data* _Data_k__BackingField; // 0x50
        float _WaitingTimer_k__BackingField; // 0x58
        char pad_5c[0x4];
        via::Joint* _RadiationBaseJoint_k__BackingField; // 0x60
    }; // Size: 0x68

    class VisibilityInfo : public chainsaw::AppObjectBase {
    public:
        bool _LastVisible_k__BackingField; // 0x10
        char pad_11[0x3];
        float _ResetTriggerTime_k__BackingField; // 0x14
        float _InvisibleTimer_k__BackingField; // 0x18
        float _VisibleTimer_k__BackingField; // 0x1c
    }; // Size: 0x20

    class MotionMoveDirectionInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1f2z0BodyUpdater* _OwnerBody_k__BackingField; // 0x10
        chainsaw::DampingRangeFloat* _AngleDiff_k__BackingField; // 0x18
        chainsaw::Ch1f2z0BodyUpdater::MotionMoveDirectionSettings* _Settings_k__BackingField; // 0x20
    }; // Size: 0x28

    class MaterialController : public chainsaw::AppObjectBase {
    public:
        class UnitBase : public chainsaw::AppObjectBase {
        }; // Size: 0x10

        class UnitBase__ {
        }; // Size: 0x0

        class Unit_1__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__Culture=neut219716024145183661 {
                    public:
                        _0* _DefaultValue_k__BackingField; // 0x0
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class Unit_1_System {
        public:
            class Single_ {
            public:
                char pad_0[0x10];
                float _Target_k__BackingField; // 0x10
                uint32_t _MaterialIndex_k__BackingField; // 0x14
                uint32_t _ParamIndex_k__BackingField; // 0x18
                float _DefaultValue_k__BackingField; // 0x1c
            }; // Size: 0x20

        }; // Size: 0x0

        class UnitF : public chainsaw::Ch1f2z0BodyUpdater::MaterialController::UnitBase {
            char pad_10[0x10];
        }; // Size: 0x20

        class Unit_1_via {
        public:
            class vec4_ {
            public:
                char pad_0[0x10];
                via::vec4 _Target_k__BackingField; // 0x10
                via::vec4 _DefaultValue_k__BackingField; // 0x30
            }; // Size: 0x50

        }; // Size: 0x0

        class UnitVec : public chainsaw::Ch1f2z0BodyUpdater::MaterialController::UnitBase {
            char pad_10[0x30];
        }; // Size: 0x40

        class Unit_1 {
        public:
            class Data__T__application__Version=0 {
            public:
                class _0 {
                public:
                    class _0 {
                    public:
                        class _0__Culture10440306628758505004 {
                        public:
                            _0* _DefaultValue_k__BackingField; // 0x0
                        }; // Size: 0x8

                    }; // Size: 0x0

                }; // Size: 0x0

            }; // Size: 0x0

            class Data__0_ {
            public:
                _0* _DefaultValue_k__BackingField; // 0x0
            }; // Size: 0x8

        }; // Size: 0x0

        class Unit_1__0_ {
        public:
            _0* _DefaultValue_k__BackingField; // 0x0
        }; // Size: 0x8

        System::Collections::Generic::List_1_chainsaw::Ch1f2z0BodyUpdater::MaterialController::UnitBase_* _Units_k__BackingField; // 0x10
        via::render::Mesh* _Mesh_k__BackingField; // 0x18
        chainsaw::Ch1f2z0BodyUpdater::MaterialSettings* _Settings_k__BackingField; // 0x20
        float _TargetRate_k__BackingField; // 0x28
        float _StartRate_k__BackingField; // 0x2c
        float _LastRate_k__BackingField; // 0x30
        float _InterpTimer_k__BackingField; // 0x34
        float _InterpTime_k__BackingField; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class __c__DisplayClass203_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1f2z0BodyUpdater* __4__this; // 0x10
        chainsaw::Ch1f2z0ParamUserData::DifferentAttackParam::ForceCameraParam* cameraParam; // 0x18
    }; // Size: 0x20

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x330
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x338
    chainsaw::Ch1f2z0HeadUpdater* _HeadUpdater; // 0x340
    chainsaw::Accessor_Ch1f2z0MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x348
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x350
    chainsaw::Ch1f2z0BodyHitDriver* _HitDriver; // 0x358
    chainsaw::Ch1f2z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x360
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0x368
    System::Collections::Generic::List_1_System::Guid_* _TrackUpdaterTaskIDs_k__BackingField; // 0x370
    System::Guid _MoveTrackTaskID_k__BackingField; // 0x378
    uint32_t _TrackStatusFlags_k__BackingField; // 0x398
    uint32_t _ActionSignCollisionID_k__BackingField; // 0x39c
    System::Action* _TailWarpEvent_k__BackingField; // 0x3a0
    via::motion::Chain* _Chain_k__BackingField; // 0x3a8
    chainsaw::Ch1f2z0BodyUpdater::MaterialController* __MaterialController_k__BackingField; // 0x3b0
    chainsaw::Ch1f2z0BodyUpdater::TargetedPositionChecker* _TargetedBodyChecker_k__BackingField; // 0x3b8
    chainsaw::Ch1f2z0BodyUpdater::TargetedPositionChecker* _TargetedUpperBodyChecker_k__BackingField; // 0x3c0
    chainsaw::Ch1f2z0BodyUpdater::TargetedPositionChecker* _TargetedLowerBodyChecker_k__BackingField; // 0x3c8
    uint32_t _AreaCharacterControllerKey_k__BackingField; // 0x3d0
    char pad_3d4[0x4];
    chainsaw::Ch1f2z0BodyUpdater::DeadBodyController* _DeadBody_k__BackingField; // 0x3d8
    chainsaw::Ch1f2z0BodyUpdater::VisibilityInfo* _Visibility_k__BackingField; // 0x3e0
    via::effect::script::CreatedEffectContainer* _CreatedEffectContainer; // 0x3e8
    chainsaw::Ch1f2z0BodyUpdater::MotionMoveDirectionInfo* MotionMoveDirection; // 0x3f0
    chainsaw::FootLockDriver* FootLockDriver; // 0x3f8
    chainsaw::IkLeg2Unit* IkLeg2Unit; // 0x400
    System::Guid _LayerUpdatedEventID; // 0x408
}; // Size: 0x428
#pragma pack(pop)
