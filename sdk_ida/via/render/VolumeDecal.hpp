#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::VolumeDecal : public via::render::RenderEntity {
public:
    class ValidFlag__ {
    }; // Size: 0x0

    class OpacityFlag__ {
    }; // Size: 0x0

    class WholeBlendMode__ {
    }; // Size: 0x0

    class ProjectionShape__ {
    }; // Size: 0x0

    class Priority__ {
    }; // Size: 0x0

    class OpacityFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ProjectionShape : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WholeBlendMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ValidFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x2b8];
}; // Size: 0x750
#pragma pack(pop)
