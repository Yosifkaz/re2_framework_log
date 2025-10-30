#pragma once
#include "..\render\VolumeDecal.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::VolumeDecalVfx : public via::render::VolumeDecal {
public:
    class ShaderType__ {
    }; // Size: 0x0

    class ShaderType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_750[0xe0];
}; // Size: 0x830
#pragma pack(pop)
