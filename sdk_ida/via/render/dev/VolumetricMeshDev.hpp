#pragma once
#include "..\RenderEntity.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::dev::VolumetricMeshDev : public via::render::RenderEntity {
public:
    class Element__ {
    }; // Size: 0x0

    class Element : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x8];
}; // Size: 0x4a0
#pragma pack(pop)
