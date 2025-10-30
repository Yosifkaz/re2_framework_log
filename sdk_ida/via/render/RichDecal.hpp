#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::RichDecal : public via::render::RenderEntity {
public:
    class HeightBlendMode__ {
    }; // Size: 0x0

    class HeightBlendMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x110];
}; // Size: 0x5a8
#pragma pack(pop)
