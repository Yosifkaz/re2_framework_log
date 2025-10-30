#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmFallenShelf;
class chainsaw::PlayerBaseContext;
class via::motion::MotionFsm2;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class via::physics::Colliders;
class chainsaw::CharacterContext;
class chainsaw::SoundContainerApp;
class chainsaw::InteractTriggerKey;
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionSleep;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmFallenShelf : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass31_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFallenShelf* __4__this; // 0x10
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
    int32_t _UserID; // 0xb8
    char pad_bc[0x4];
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xc0
    chainsaw::InteractTriggerKey* _KeyExecute; // 0xc8
    bool _IsMediating; // 0xd0
    bool _DoCancel; // 0xd1
    char pad_d2[0x6];
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xd8
    chainsaw::PortrayalSettings* _Port; // 0xe0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xe8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xf0
}; // Size: 0xf8
#pragma pack(pop)
