#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::GeometryAOControl : public via::Component {
public:
    class GeometryAOCullTolerance__ {
    }; // Size: 0x0

    class GeometryAOCullTolerance : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x50];
}; // Size: 0x80
#pragma pack(pop)
