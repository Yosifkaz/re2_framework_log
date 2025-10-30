#pragma once
#include ".\GmBase.hpp"
class chainsaw::SoundContainerApp;
class chainsaw::InteractTrigger;
class chainsaw::GmRailCarStalactite;
class via::GameObject;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmRailCarStalactite : public chainsaw::GmBase {
public:
    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRailCarStalactite* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::SoundContainerApp* _Sound; // 0x88
    via::GameObject* _ObjAfter; // 0x90
}; // Size: 0x98
#pragma pack(pop)
