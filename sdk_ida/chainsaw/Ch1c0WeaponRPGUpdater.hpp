#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1c0WeaponGunUpdater.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0WeaponRPGUpdater : public chainsaw::Ch1c0WeaponGunUpdater {
public:
    class DisplayState__ {
    }; // Size: 0x0

    class PartsType__ {
    }; // Size: 0x0

    class DisplayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PartsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x70
#pragma pack(pop)
