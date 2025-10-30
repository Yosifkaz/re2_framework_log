#pragma once
#include ".\MotionTracks.hpp"
#pragma pack(push, 1)
class via::motion::TwoSideSyncPoint : public via::motion::MotionTracks {
    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)
