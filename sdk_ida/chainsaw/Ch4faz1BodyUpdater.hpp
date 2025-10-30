#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\Ch4faBodyUpdaterBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::CollisionFilterResourceHolder;
class chainsaw::Ch4faz1BodyUpdater;
class via::Joint;
class TargetedPosition;
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::MaterialVariableController_;
class via::effect::script::CreatedEffectContainer;
class chainsaw::Ch4fIllusionController;
class chainsaw::Ch4faz1HeadUpdater;
class via::effect::script::CreatedEffectContainer__;
class chainsaw::Ch4faz1BodyHitDriver;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BodyUpdater : public chainsaw::Ch4faBodyUpdaterBase {
public:
    class TargetedPositionChecker : public chainsaw::AppObjectBase {
    public:
        via::Joint* _BaseJointA; // 0x10
        via::Joint* _BaseJointB; // 0x18
        chainsaw::Ch4faz1ParamUserData::TargetedPosition* _Settings; // 0x20
    }; // Size: 0x28

    class ScreenDistortionEffect : public chainsaw::AppObjectBase {
    public:
        class EffectType__ {
        }; // Size: 0x0

        class EffectType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::Ch4faz1BodyUpdater* _BodyUpdater_k__BackingField; // 0x10
        chainsaw::Ch4faz1HeadUpdater* _HeadUpdater; // 0x18
        via::effect::script::CreatedEffectContainer__* _StartEffects; // 0x20
        via::effect::script::CreatedEffectContainer__* _Loop0Effects; // 0x28
        via::effect::script::CreatedEffectContainer__* _Loop1Effects; // 0x30
        bool _IsScreenDistortion; // 0x38
        char pad_39[0x3];
        int32_t _State; // 0x3c
        float _Timer; // 0x40
        bool _UseLensDistortion; // 0x44
        char pad_45[0x3];
    }; // Size: 0x48

    class __c__DisplayClass95_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4faz1BodyUpdater* __4__this; // 0x10
        uint32_t lookAtJointHash; // 0x18
    }; // Size: 0x1c

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x450
    chainsaw::Ch4faz1HeadUpdater* _HeadUpdater; // 0x458
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x460
    chainsaw::Ch4faz1BodyHitDriver* _HitDriver; // 0x468
    uint32_t _TrackStatusFlags_k__BackingField; // 0x470
    uint32_t _ActionSignCollisionID_k__BackingField; // 0x474
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::MaterialVariableController_* MaterialVariableController_Bloodsucker_GrowthRate; // 0x478
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::MaterialVariableController_* MaterialVariableController_Bloodsucker_SuckRate; // 0x480
    bool _IsJacked_k__BackingField; // 0x488
    bool _IsAppear_k__BackingField; // 0x489
    char pad_48a[0x6];
    chainsaw::Ch4faz1BodyUpdater::TargetedPositionChecker* _TargetedBodyChecker; // 0x490
    chainsaw::Ch4faz1BodyUpdater::TargetedPositionChecker* _TargetedUpperBodyChecker; // 0x498
    chainsaw::Ch4faz1BodyUpdater::TargetedPositionChecker* _TargetedLowerBodyChecker; // 0x4a0
    via::effect::script::CreatedEffectContainer* _EffectGlowEyes; // 0x4a8
    via::effect::script::CreatedEffectContainer* _IllusionEffect; // 0x4b0
    via::effect::script::CreatedEffectContainer* _ScreechEffect; // 0x4b8
    via::effect::script::CreatedEffectContainer* _ScreechEffectChp1; // 0x4c0
    chainsaw::Ch4faz1BodyUpdater::ScreenDistortionEffect* _ScreenDistortionEffect; // 0x4c8
    float _GlowEyesLengthRate; // 0x4d0
    float _GlowEyesTimer; // 0x4d4
    chainsaw::Ch4fIllusionController* _IllusionController; // 0x4d8
}; // Size: 0x4e0
#pragma pack(pop)
