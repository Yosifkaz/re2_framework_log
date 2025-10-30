#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::InteractActionArgs;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::GmPrincessCatchForce2;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmPrincessCatchForce2 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPrincessCatchForce2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    float _WaitTime; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    chainsaw::InteractActionArgs* _TmpArg; // 0xa8
    int32_t _Done; // 0xb0
    int32_t _Ready; // 0xb4
    float _Timer; // 0xb8
    int32_t _Rno0; // 0xbc
}; // Size: 0xc0
#pragma pack(pop)
