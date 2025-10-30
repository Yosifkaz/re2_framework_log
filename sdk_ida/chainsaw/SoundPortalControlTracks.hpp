#pragma once
#include "..\soundlib\SoundTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundPortalControlTracks : public soundlib::SoundTracksBase {
public:
    uint32_t PortalTag; // 0x14
    float Obstruction; // 0x18
    float Occlusion; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
