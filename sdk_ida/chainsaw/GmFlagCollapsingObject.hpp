#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::GmFlagCollapsingObject;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::FlagConditionStrict;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmFlagCollapsingObject : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFlagCollapsingObject* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentState_k__BackingField; // 0x90
    char pad_94[0x4];
    chainsaw::FlagConditionStrict* _SwitchFlagCondition; // 0x98
    float _MeshSwitchDelayTime; // 0xa0
    float _GameOverDelayTime; // 0xa4
    via::GameObject* _BeforeObject; // 0xa8
    via::GameObject* _AfterObject; // 0xb0
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0xb8
    float _MeshSwitchTimer; // 0xc0
    char pad_c4[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    float _GameOverDelayTimer; // 0xd0
    char pad_d4[0x4];
    via::physics::Colliders* _AfterColliders; // 0xd8
    via::GameObject* _FallingPlayer; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
