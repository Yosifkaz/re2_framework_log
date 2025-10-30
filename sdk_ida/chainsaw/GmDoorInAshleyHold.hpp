#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::GmDoorInAshleyHold;
class chainsaw::InteractTrigger;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::GmDoorInAshleyHold : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorInAshleyHold* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorInAshleyHold* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* pc; // 0x30
    }; // Size: 0x38

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    bool _MotNext; // 0xa0
    bool _RequestedOnce; // 0xa1
    char pad_a2[0x6];
}; // Size: 0xa8
#pragma pack(pop)
