#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BattleReactionTrack : public chainsaw::AppTracksBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _BattleReaction; // 0x14
}; // Size: 0x18
#pragma pack(pop)
