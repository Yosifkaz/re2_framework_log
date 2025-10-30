#pragma once
#include "..\via\OBB.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmThrowLantern;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
class via::physics::Collider__;
class via::effect::script::CreatedEffectContainer;
class chainsaw::SoundContainerApp;
class via::effect::script::ObjectEffectManager;
class via::dynamics::RigidBodySet;
class chainsaw::InteractTriggerKey;
#pragma pack(push, 1)
class chainsaw::GmThrowLantern : public chainsaw::GmOMUnitBase {
public:
    class PointData : public chainsaw::AppObjectBase {
    public:
        via::OBB Area; // 0x10
        char pad_7c[0x4];
    }; // Size: 0x80

    class PointData__ {
    }; // Size: 0x0

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmThrowLantern* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class HelperParam__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float BoundForce; // 0x90
    float EmberLifeSec; // 0x94
    float EmberHitSpan; // 0x98
    char pad_9c[0x4];
    chainsaw::GmThrowLantern::PointData__* Points; // 0xa0
    char pad_a8[0x8];
    via::vec3 _LanternOfsPos; // 0xb0
    char pad_cc[0x4];
    float _RotateSpeed; // 0xd0
    char pad_d4[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xd8
    chainsaw::PortrayalSettings* _Portrayal; // 0xe0
    chainsaw::SoundContainerApp* _Snd; // 0xe8
    via::effect::script::ObjectEffectManager* _Effect; // 0xf0
    via::dynamics::RigidBodySet* _RigidBody; // 0xf8
    via::GameObject* _Lantern; // 0x100
    via::GameObject* _LanternBefore; // 0x108
    via::GameObject* _LanternAfter; // 0x110
    via::physics::Collider__* _ColAttack; // 0x118
    chainsaw::ContextID* _User; // 0x120
    bool _IsThrowing; // 0x128
    char pad_129[0x3];
    int32_t _RnoThrown; // 0x12c
    via::vec3 _Start; // 0x130
    char pad_14c[0x4];
    via::vec3 _ThrowPos; // 0x150
    char pad_16c[0x4];
    via::vec3 _Dir; // 0x170
    char pad_18c[0x4];
    via::vec3 _RotTemp; // 0x190
    char pad_1ac[0x4];
}; // Size: 0x1b0
#pragma pack(pop)
