#pragma once
#include "..\..\physics\Zone.hpp"
#pragma pack(push, 1)
class via::effect::script::EffectZoneBase : public via::physics::Zone {
public:
    char pad_48[0x8];
    bool AutoColliderStatic; // 0x50
}; // Size: 0x51
#pragma pack(pop)
