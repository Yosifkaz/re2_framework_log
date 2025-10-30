#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::GmToggleLever;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmToggleLever : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmToggleLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class ActionType__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::GmOptionSleep* _OptionSleep; // 0xa0
    System::String* _MapName; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
