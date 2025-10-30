#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHash;
class chainsaw::AsyncCastSphere;
class via::GameObject;
class via::Joint;
class System::Action_1_chainsaw::CastResult_;
class chainsaw::Accessor_Ch8g3z0MFsmUserVariables;
class chainsaw::CastResult;
class chainsaw::PitchOnlyGroundIkUnit;
class System::Collections::Generic::Dictionary_2_via::Uint3_via::effect::script::CreatedEffectContainer_;
#pragma pack(push, 1)
class chainsaw::Ch8g3z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class FrontObstacleChecker : public via::clr::ManagedObject {
    public:
        class Param : public via::clr::ManagedObject {
        public:
            chainsaw::NameHash* _StartJoint; // 0x10
            chainsaw::NameHash* _EndJoint; // 0x18
            via::vec3 _EndOffset; // 0x20
            char pad_3c[0x4];
        }; // Size: 0x40

        class __c {
        }; // Size: 0x0

        bool _Enabled_k__BackingField; // 0x10
        char pad_11[0x7];
        System::Action_1_chainsaw::CastResult_* OnHit; // 0x18
        via::GameObject* _OwnerGameObject; // 0x20
        via::Joint* _StartJoint; // 0x28
        via::Joint* _EndJoint; // 0x30
        chainsaw::Ch8g3z0BodyUpdater::FrontObstacleChecker::Param* _Param; // 0x38
        chainsaw::AsyncCastSphere* _Cast; // 0x40
        chainsaw::CastResult* _CastResult; // 0x48
        bool _Requested; // 0x50
        char pad_51[0x7];
    }; // Size: 0x58

    chainsaw::Accessor_Ch8g3z0MFsmUserVariables* _MotionFsmUserVariables_k__BackingField; // 0x330
    chainsaw::PitchOnlyGroundIkUnit* _GroundIkUnit_k__BackingField; // 0x338
    bool _IsTestRun_k__BackingField; // 0x340
    bool _IsTestEscape_k__BackingField; // 0x341
    char pad_342[0x6];
    chainsaw::Ch8g3z0BodyUpdater::FrontObstacleChecker* _FrontObstacleSensor_k__BackingField; // 0x348
    bool TouchPlayer; // 0x350
    bool TouchEnemy; // 0x351
    char pad_352[0x6];
    System::Collections::Generic::Dictionary_2_via::Uint3_via::effect::script::CreatedEffectContainer_* _EffectList; // 0x358
}; // Size: 0x360
#pragma pack(pop)
