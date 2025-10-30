#pragma once
#include ".\Tracks.hpp"
#pragma pack(push, 1)
class via::motion::PFNNDebugTracks : public via::motion::Tracks {
    char pad_10[0x18];
}; // Size: 0x28
#pragma pack(pop)
