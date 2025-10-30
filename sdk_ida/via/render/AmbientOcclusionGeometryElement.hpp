#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::AmbientOcclusionGeometryElement : public via::clr::ManagedObject {
public:
    class GeometryType__ {
    }; // Size: 0x0

    class GeometryType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x90];
}; // Size: 0xa0
#pragma pack(pop)
