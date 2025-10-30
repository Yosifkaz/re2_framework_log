#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundShape.hpp"
#pragma pack(push, 1)
class soundlib::SoundPoint : public soundlib::SoundShape {
public:
    char pad_31[0xf];
    via::vec3 _Position; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
