#pragma once
#include "..\..\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::Ch1b7z0DisableParryTrack : public chainsaw::AppTracksBase {
public:
    bool _DisableParry; // 0x14
    bool _EnableParry; // 0x15
    bool _Air; // 0x16
    bool _BodyRotate; // 0x17
}; // Size: 0x18
#pragma pack(pop)
