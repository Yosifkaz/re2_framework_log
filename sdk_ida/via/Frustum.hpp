#pragma once
#include ".\Plane.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::Frustum {
public:
    class __c {
    }; // Size: 0x0

    class PlaneType__ {
    }; // Size: 0x0

    class PlaneType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_0[0x10];
    via::Plane plane0; // 0x10
    char pad_3c[0x4];
    via::Plane plane3; // 0x40
    char pad_6c[0x20];
}; // Size: 0x8c
#pragma pack(pop)
