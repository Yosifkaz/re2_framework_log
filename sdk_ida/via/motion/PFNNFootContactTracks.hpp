#pragma once
#include ".\Tracks.hpp"
#pragma pack(push, 1)
class via::motion::PFNNFootContactTracks : public via::motion::Tracks {
    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)
