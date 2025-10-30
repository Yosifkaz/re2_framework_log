#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmRailCarCollapsedTower;
class chainsaw::InteractTrigger;
#pragma pack(push, 1)
class chainsaw::GmRailCarCollapsedTower : public chainsaw::GmBase {
public:
    class __c__DisplayClass3_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRailCarCollapsedTower* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portrayal; // 0x80
}; // Size: 0x88
#pragma pack(pop)
