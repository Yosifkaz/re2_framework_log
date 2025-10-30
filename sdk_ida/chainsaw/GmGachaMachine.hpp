#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmGachaMachine;
class soundlib::SoundVibrationBehavior;
class chainsaw::ClapperboardSettings;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmGachaMachine : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGachaMachine* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    int32_t _GoldCapsuleRarity; // 0x90
    char pad_94[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    soundlib::SoundVibrationBehavior* _Vibration; // 0xa8
    int32_t _Charm; // 0xb0
    int32_t _MenuResult; // 0xb4
    uint32_t _PlayID; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
