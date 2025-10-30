#pragma once
#include "..\via\motion\Tracks.hpp"
#pragma pack(push, 1)
class soundlib::SoundTracksBase : public via::motion::Tracks {
public:
    int32_t Mute; // 0x10
}; // Size: 0x14
#pragma pack(pop)
