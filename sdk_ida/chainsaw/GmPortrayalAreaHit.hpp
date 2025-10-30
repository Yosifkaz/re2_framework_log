#pragma once
#include ".\GmBase.hpp"
class chainsaw::GmPortrayalAreaHit;
class chainsaw::InteractTrigger;
class chainsaw::PortrayalSettings;
class chainsaw::InteractHolder;
#pragma pack(push, 1)
class chainsaw::GmPortrayalAreaHit : public chainsaw::GmBase {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTrigger* trigger; // 0x10
        chainsaw::GmPortrayalAreaHit* __4__this; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Port; // 0x80
    chainsaw::InteractHolder* _Holder; // 0x88
}; // Size: 0x90
#pragma pack(pop)
