#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::IkLeg2Unit;
class chainsaw::Ch1d6z0BodyUpdater;
class chainsaw::Accessor_Ch1d6z0MFsmUserVariables;
class chainsaw::PushCharacterRigidbodyUnit;
class chainsaw::AttackStanceAdjusterUnit;
class chainsaw::CharacterBodyHitDriver;
class System::String;
class via::motion::MotionFsm2;
class chainsaw::FootLockDriver;
class chainsaw::AnimWeaponPushbackUnit;
class via::GameObject;
class chainsaw::Ch1c0ParasiteUpdaterCommon;
class via::dynamics::RigidBodySet;
class chainsaw::Ch1d6z0Tentacles;
class via::Joint;
class via::render::IESLight;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class ParasiteAction : public via::clr::ManagedObject {
    }; // Size: 0x10

    class MotionLayer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c__DisplayClass111_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1d6z0BodyUpdater* __4__this; // 0x10
        int32_t DropPartsID; // 0x18
    }; // Size: 0x1c

    class RankParamHash__ {
    }; // Size: 0x0

    class RankParamHash : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsThrowLanternTiming_k__BackingField; // 0x330
    char pad_331[0x7];
    chainsaw::Accessor_Ch1d6z0MFsmUserVariables* _MFsmVariablesHub_k__BackingField; // 0x338
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x340
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x348
    float _PressWeightOriginal; // 0x350
    float _PressWeight; // 0x354
    chainsaw::IkLeg2Unit* _IkLeg2Unit; // 0x358
    chainsaw::AttackStanceAdjusterUnit* _AttackStanceAdjusterUnit; // 0x360
    chainsaw::AnimWeaponPushbackUnit* _WeaponPushbackUnit; // 0x368
    chainsaw::PushCharacterRigidbodyUnit* _PushCharacterRigidbodyUnit; // 0x370
    via::GameObject* _ParasiteObj; // 0x378
    chainsaw::Ch1c0ParasiteUpdaterCommon* _ParasiteUpdater; // 0x380
    via::motion::MotionFsm2* _ParasiteMFSM; // 0x388
    System::String* _CurrentParasiteActionName; // 0x390
    via::dynamics::RigidBodySet* _RigidBodySet; // 0x398
    via::GameObject* _WeakPointObj; // 0x3a0
    int32_t _WeakPointType; // 0x3a8
    char pad_3ac[0x4];
    chainsaw::Ch1d6z0Tentacles* _JointTentacles; // 0x3b0
    chainsaw::Ch1d6z0Tentacles* _WeakPointTentacles; // 0x3b8
    float _WeakPointHeadAddMotionBlendRateAdd; // 0x3c0
    uint32_t _WeakPointRequestSetId; // 0x3c4
    via::Joint* _NeckJoint; // 0x3c8
    bool _IsRequestSetupAppearedParasite; // 0x3d0
    char pad_3d1[0x7];
    via::render::IESLight* _AssistLight; // 0x3d8
    bool _IsRequestedStartMove; // 0x3e0
    bool _IsStartMoveEnableSoundSupport; // 0x3e1
    char pad_3e2[0x2];
    float _StartMoveSoundSupportTimer; // 0x3e4
    float deadParasiteScaleT; // 0x3e8
    int32_t deadParasiteState; // 0x3ec
    via::vec3 deadParasiteScale; // 0x3f0
    char pad_40c[0x4];
    via::vec3 _ArmorCrashDir; // 0x410
    char pad_42c[0x4];
}; // Size: 0x430
#pragma pack(pop)
