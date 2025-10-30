#pragma once
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmCh1f8BreakFloor;
class via::GameObject;
class via::dynamics::RigidBodySet;
class chainsaw::ContextID;
class chainsaw::HitController;
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::GmCh1f8BreakFloor : public chainsaw::GmOMUnitBase {
public:
    class RigidBodyStateWork : public chainsaw::AppObjectBase {
    public:
        via::GameObject* __Owner_k__BackingField; // 0x10
        via::dynamics::RigidBodySet* __RigidBody_k__BackingField; // 0x18
        chainsaw::HitController* __HitController_k__BackingField; // 0x20
        chainsaw::SoundContainerApp* __SoundContainerApp_k__BackingField; // 0x28
        uint32_t __RigidBodyHandle_k__BackingField; // 0x30
        int32_t __Rno_k__BackingField; // 0x34
    }; // Size: 0x38

    class RigidBodyStateWork__ {
    }; // Size: 0x0

    class __c__DisplayClass90_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh1f8BreakFloor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class State__ {
    }; // Size: 0x0

    class RigidState__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RigidState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentState_k__BackingField; // 0x90
    float _GameOverDelayTime; // 0x94
    via::GameObject* __BeforeObject_k__BackingField; // 0x98
    via::GameObject* __AfterObject_k__BackingField; // 0xa0
    via::GameObject* __MidObject_k__BackingField; // 0xa8
    via::GameObject* __MidRigidObject_k__BackingField; // 0xb0
    via::GameObject* __AfterRigidObject_k__BackingField; // 0xb8
    chainsaw::PortrayalSettings* __PortrayalSettings_k__BackingField; // 0xc0
    float __MeshSwitchTimer_k__BackingField; // 0xc8
    char pad_cc[0x4];
    chainsaw::MotionJackSupplier* __JackSupplier_k__BackingField; // 0xd0
    via::effect::script::ObjectEffectManager* __ObjectEffectManager_k__BackingField; // 0xd8
    float __GameOverDelayTimer_k__BackingField; // 0xe0
    char pad_e4[0x4];
    via::GameObject* __FallingPlayer_k__BackingField; // 0xe8
    chainsaw::GmCh1f8BreakFloor::RigidBodyStateWork__* RigidWorkList; // 0xf0
    bool __requestFirstBreak_k__BackingField; // 0xf8
    bool __requestSecondBreak_k__BackingField; // 0xf9
    char pad_fa[0x6];
}; // Size: 0x100
#pragma pack(pop)
