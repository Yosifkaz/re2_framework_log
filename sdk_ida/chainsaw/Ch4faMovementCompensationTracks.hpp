#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faMovementCompensationTracks : public chainsaw::AppTracksBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enabled; // 0x14
    char pad_15[0x3];
    int32_t _Type; // 0x18
    int32_t _AngleDeg; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
