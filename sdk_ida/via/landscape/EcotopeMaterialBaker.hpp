#pragma once
#include "..\render\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::landscape::EcotopeMaterialBaker : public via::render::RenderEntity {
public:
    class OutputTexture__ {
    }; // Size: 0x0

    class OutputTexture : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x98];
}; // Size: 0x530
#pragma pack(pop)
