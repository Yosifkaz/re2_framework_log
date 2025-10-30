#pragma once
#include ".\GmBase.hpp"
class chainsaw::InteractHolder;
class chainsaw::GmPortrayalInteract;
class chainsaw::InteractTrigger;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmPortrayalInteract : public chainsaw::GmBase {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPortrayalInteract* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::InteractHolder* _InteractHolder; // 0x88
}; // Size: 0x90
#pragma pack(pop)
