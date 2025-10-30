#pragma once
#include ".\GmBase.hpp"
class System::String;
class chainsaw::InteractTrigger;
class chainsaw::GmPortrayal;
class chainsaw::WeaponID__;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmPortrayal : public chainsaw::GmBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPortrayal* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::WeaponID__* _WeaponIDs; // 0x80
    bool _NoReboundArrowInFinished; // 0x88
    char pad_89[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0x90
    bool _HasFinished; // 0x98
    char pad_99[0x7];
    System::String* _MapName; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
