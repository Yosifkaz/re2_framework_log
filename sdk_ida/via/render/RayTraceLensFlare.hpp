#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::RayTraceLensFlare : public via::Component {
public:
    class LensType__ {
    }; // Size: 0x0

    class GridDivType__ {
    }; // Size: 0x0

    class DrawResolusion__ {
    }; // Size: 0x0

    class DrawResolusion : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LensType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GridDivType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
