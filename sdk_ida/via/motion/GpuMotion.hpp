#pragma once
#include "..\render\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::GpuMotion : public via::render::RenderEntity {
public:
    class PlayState__ {
    }; // Size: 0x0

    class WrapMode__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WrapMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x228];
}; // Size: 0x6c0
#pragma pack(pop)
