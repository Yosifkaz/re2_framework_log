#pragma once
#include "..\via\vec3.hpp"
#include "..\soundlib\SoundPortal.hpp"
#pragma pack(push, 1)
class chainsaw::SoundPortalApp : public soundlib::SoundPortal {
public:
    char pad_8c[0x4];
    via::vec3 _Front_k__BackingField; // 0x90
    char pad_ac[0x4];
    uint32_t _PortalTag; // 0xb0
    char pad_b4[0xc];
    via::vec3 _BackPos; // 0xc0
    char pad_dc[0x10];
}; // Size: 0xec
#pragma pack(pop)
