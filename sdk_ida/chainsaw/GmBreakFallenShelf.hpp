#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmBreakFallenShelf;
class via::GameObject;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID;
class chainsaw::InteractTrigger;
class chainsaw::PlayerBaseContext;
class chainsaw::SoundContainerApp;
class chainsaw::CharacterContext;
class chainsaw::MotionJackSupplier;
class via::motion::MotionFsm2;
class via::physics::Colliders;
class chainsaw::InteractTriggerKey;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmBreakFallenShelf : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTrigger* trigger; // 0x10
        chainsaw::GmBreakFallenShelf* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBreakFallenShelf* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* pc; // 0x30
        chainsaw::CharacterContext* context; // 0x38
    }; // Size: 0x40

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

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    via::motion::MotionFsm2* _MotFsm; // 0x98
    via::physics::Colliders* _Cols; // 0xa0
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    via::GameObject* _User; // 0xb0
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xb8
    chainsaw::InteractTriggerKey* _KeyExecute; // 0xc0
    bool _DoCancel; // 0xc8
    char pad_c9[0x7];
    chainsaw::PortrayalSettings* _Port; // 0xd0
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xd8
    float _KeyHoldDownTime; // 0xe0
    bool _IsBreak; // 0xe4
    bool _IsStand; // 0xe5
    bool _IsMediating; // 0xe6
    char pad_e7[0x1];
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
