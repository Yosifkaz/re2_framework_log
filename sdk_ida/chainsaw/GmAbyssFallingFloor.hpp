#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmAbyssFallingFloor;
class chainsaw::ContextID;
class chainsaw::SoundContainerApp;
class chainsaw::CheckFlagSettings;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmAbyssFallingFloor : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAbyssFallingFloor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class JackType__ {
    }; // Size: 0x0

    class JackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    via::GameObject* _ObjBefore; // 0x98
    via::GameObject* _ObjAfter; // 0xa0
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
