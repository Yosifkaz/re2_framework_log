#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::AIMapEffectorApplier;
class chainsaw::GmMaintenanceShutter;
class Work;
class chainsaw::InteractTrigger;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmMaintenanceShutter : public chainsaw::GmBase {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMaintenanceShutter* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    via::GameObjectRef _NaviCutObjectRef; // 0x88
}; // Size: 0xb8
#pragma pack(pop)
