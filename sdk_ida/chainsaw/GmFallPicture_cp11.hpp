#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmFallPicture_cp11;
class chainsaw::FlagCondition;
class chainsaw::ClapperboardSettings;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmFallPicture_cp11 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFallPicture_cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portrayal; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    uint32_t _PlayID; // 0xa0
    char pad_a4[0x4];
    chainsaw::FlagCondition* _EnableLightFlags; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
