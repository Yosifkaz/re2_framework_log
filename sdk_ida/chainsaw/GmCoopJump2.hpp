#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmCoopJump2;
class chainsaw::ContextID;
class chainsaw::ClapperboardSettings;
class chainsaw::PortrayalSettings;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmCoopJump2 : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCoopJump2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    int32_t _Done; // 0xa8
    int32_t _Ready; // 0xac
    int32_t _Rno0; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
