#pragma once
#include "..\via\Sphere.hpp"
#include ".\SoundShape.hpp"
#pragma pack(push, 1)
class soundlib::SoundSphere : public soundlib::SoundShape {
public:
    char pad_31[0xf];
    via::Sphere _Sphere; // 0x40
    char pad_6c[0x10];
}; // Size: 0x7c
#pragma pack(pop)
