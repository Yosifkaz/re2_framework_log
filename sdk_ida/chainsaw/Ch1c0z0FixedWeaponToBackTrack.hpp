#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0FixedWeaponToBackTrack : public chainsaw::AppTracksBase {
public:
    class FixedStateType__ {
    }; // Size: 0x0

    class FixedStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _FixState; // 0x14
}; // Size: 0x18
#pragma pack(pop)
