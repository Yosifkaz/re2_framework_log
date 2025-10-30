#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::LightVolumeDecal : public via::render::RenderEntity {
public:
    class DecalTextureSize__ {
    }; // Size: 0x0

    class BaseAlphaMapType__ {
    }; // Size: 0x0

    class NormalRoughnessMapType__ {
    }; // Size: 0x0

    class DecalTextureSize : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BaseAlphaMapType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NormalRoughnessMapType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x168];
}; // Size: 0x600
#pragma pack(pop)
