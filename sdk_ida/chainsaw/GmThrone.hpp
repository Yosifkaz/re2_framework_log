#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::GmThrone;
class chainsaw::MotionJackSupplier;
class chainsaw::MessageSettings;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::ClapperboardSettings;
class System::String;
class via::motion::MotionFsm2;
class InterpData;
class via::GameObject__;
#pragma pack(push, 1)
class chainsaw::GmThrone : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass51_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmThrone* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::CharacterContext* context; // 0x20
        via::GameObject* body; // 0x28
        int32_t sleep; // 0x30
    }; // Size: 0x34

    class ThroneStep__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class ThroneStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    via::motion::MotionFsm2* _MotFsm; // 0xa0
    via::GameObject* _User; // 0xa8
    chainsaw::MessageSettings* _Message; // 0xb0
    int32_t _Step; // 0xb8
    bool _SitMessageCancelWait; // 0xbc
    char pad_bd[0x3];
    float _SitMessageTime; // 0xc0
    float _SitMessageTimer; // 0xc4
    bool _SitMessageDispFlag; // 0xc8
    bool _IsInvincible; // 0xc9
    char pad_ca[0x2];
    float _InteractRange; // 0xcc
    bool _IsWarp; // 0xd0
    char pad_d1[0x7];
    via::GameObject* _WarpPoint; // 0xd8
    chainsaw::MotionJackSupplierUserdata::InterpData* _JackEndFadeData; // 0xe0
    System::String* _LightStartName; // 0xe8
    System::String* _LightLoopName; // 0xf0
    System::String* _LightEndName; // 0xf8
    via::GameObject__* _LightObject; // 0x100
}; // Size: 0x108
#pragma pack(pop)
