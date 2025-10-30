#pragma once
#include "..\via\physics\Zone.hpp"
#pragma pack(push, 1)
class soundlib::SoundZoneBase : public via::physics::Zone {
public:
    char pad_48[0x8];
    bool _StaticCollider; // 0x50
}; // Size: 0x51
#pragma pack(pop)
