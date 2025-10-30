#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmButton;
class chainsaw::GmOptionRestricted;
class chainsaw::InteractTriggerKey;
class chainsaw::GmOptionSleep;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmButton : public chainsaw::GmBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmButton* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::GmOptionRestricted* _OptionRestricted; // 0x88
    chainsaw::GmOptionSleep* _OptionSleep; // 0x90
    float _Timer; // 0x98
    bool CanReuse; // 0x9c
    char pad_9d[0x3];
    System::String* _MapName; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
