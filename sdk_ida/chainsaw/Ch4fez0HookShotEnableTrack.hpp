#pragma once
#include "..\via\Range.hpp"
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0HookShotEnableTrack : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    via::Range _DistanceRange; // 0x18
    char pad_30[0xc];
}; // Size: 0x3c
#pragma pack(pop)
