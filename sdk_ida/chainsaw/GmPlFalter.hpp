#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmPlFalter;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmPlFalter : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPlFalter* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
