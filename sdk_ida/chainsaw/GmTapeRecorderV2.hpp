#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmTapeRecorderV2;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmTapeRecorderV2 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTapeRecorderV2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::CharacterContext* _User; // 0x98
    chainsaw::ClapperboardSettings* _ClapperBoard; // 0xa0
    int32_t _CurrentPhase; // 0xa8
    char pad_ac[0x4];
    chainsaw::PortrayalSettings* _Port; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
