#pragma once
#include "..\System\Enum.hpp"
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::TerrainCorrectionTrack : public chainsaw::AppTracksBase {
public:
    class ArmType__ {
    }; // Size: 0x0

    class InteractionType__ {
    }; // Size: 0x0

    class HingeDirection__ {
    }; // Size: 0x0

    class ArmType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InteractionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HingeDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enable; // 0x14
    bool _EnableUpdatePosition; // 0x15
    char pad_16[0x2];
    int32_t _Type; // 0x18
    int32_t _InteractionType; // 0x1c
    int32_t _HingeDirection; // 0x20
}; // Size: 0x24
#pragma pack(pop)
