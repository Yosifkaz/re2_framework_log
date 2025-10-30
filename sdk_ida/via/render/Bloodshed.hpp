#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::Bloodshed : public via::render::RenderEntity {
public:
    class SourceChannel__ {
    }; // Size: 0x0

    class SourceUV__ {
    }; // Size: 0x0

    class SourceChannel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SourceUV : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x1f0];
}; // Size: 0x688
#pragma pack(pop)
