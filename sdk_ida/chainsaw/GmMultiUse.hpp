#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::GmMultiUse;
class chainsaw::InteractTriggerKey;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmMultiUse : public chainsaw::GmBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMultiUse* __4__this; // 0x10
        int32_t index; // 0x18
        char pad_1c[0x4];
        chainsaw::InteractTriggerKey* tr_key; // 0x20
    }; // Size: 0x28

    class ProcessIndex__ {
    }; // Size: 0x0

    class ProcessIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PortrayalSettings* _Portray; // 0x80
    int32_t _MaxProcess; // 0x88
    char pad_8c[0x4];
    System::String* _MapName; // 0x90
}; // Size: 0x98
#pragma pack(pop)
