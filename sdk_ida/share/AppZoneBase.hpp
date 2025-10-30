#pragma once
#include "..\via\physics\Zone.hpp"
#pragma pack(push, 1)
class share::AppZoneBase : public via::physics::Zone {
    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)
