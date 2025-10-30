#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0IgniteWeaponTrack : public chainsaw::AppTracksBase {
public:
    class TargetWeapon__ {
    }; // Size: 0x0

    class TargetWeapon : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enable; // 0x14
    char pad_15[0x3];
    int32_t _TargetWeapon; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
