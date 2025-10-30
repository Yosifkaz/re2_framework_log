#pragma once
#include "..\..\render\RenderEntity.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::landscape::spline::SplineMesh : public via::render::RenderEntity {
public:
    class CollisionState__ {
    }; // Size: 0x0

    class CollisionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x8];
}; // Size: 0x4a0
#pragma pack(pop)
