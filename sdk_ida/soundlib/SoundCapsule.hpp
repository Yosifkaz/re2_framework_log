#pragma once
#include "..\via\Capsule.hpp"
#include ".\SoundShape.hpp"
#pragma pack(push, 1)
class soundlib::SoundCapsule : public soundlib::SoundShape {
public:
    char pad_31[0xf];
    via::Capsule _Capsule; // 0x40
    char pad_7c[0x30];
}; // Size: 0xac
#pragma pack(pop)
