#pragma once
#include "..\via\OBB.hpp"
#include ".\SoundShape.hpp"
#pragma pack(push, 1)
class soundlib::SoundOBB : public soundlib::SoundShape {
public:
    char pad_31[0xf];
    via::OBB _OBB; // 0x40
    char pad_ac[0x50];
}; // Size: 0xfc
#pragma pack(pop)
