#pragma once
#include "..\via\motion\Tracks.hpp"
#pragma pack(push, 1)
class chainsaw::SoundBreathControlTracks : public via::motion::Tracks {
public:
    bool StopBreathLoop; // 0x10
}; // Size: 0x11
#pragma pack(pop)
