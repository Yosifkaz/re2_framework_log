#pragma once
#include ".\SoundShape.hpp"
#include "..\via\AABB.hpp"
#pragma pack(push, 1)
class soundlib::SoundAABB : public soundlib::SoundShape {
public:
    char pad_31[0xf];
    via::AABB _AABB; // 0x40
    char pad_7c[0x20];
}; // Size: 0x9c
#pragma pack(pop)
