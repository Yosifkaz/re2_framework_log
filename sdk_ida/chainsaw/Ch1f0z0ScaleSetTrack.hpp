#pragma once
#include "..\System\Enum.hpp"
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f0z0ScaleSetTrack : public chainsaw::AppTracksBase {
public:
    class FlagType__ {
    }; // Size: 0x0

    class FlagType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Set; // 0x14
    char pad_15[0x3];
    int32_t _Flag; // 0x18
    bool _Param; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
