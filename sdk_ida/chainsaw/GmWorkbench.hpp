#pragma once
#include ".\GmOMUnitBase.hpp"
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::GmWorkbench;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmWorkbench : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWorkbench* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
