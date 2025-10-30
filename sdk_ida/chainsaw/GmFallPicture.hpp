#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::ClapperboardSettings;
class chainsaw::GmFallPicture;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmFallPicture : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFallPicture* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* disp_only2_2; // 0x20
    }; // Size: 0x28

    chainsaw::PortrayalSettings* _Portrayal; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    uint32_t _PlayID; // 0xa0
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
