#pragma once
#include ".\vec3.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::AABB {
public:
    class __c {
    }; // Size: 0x0

    class VoronoiId__ {
    }; // Size: 0x0

    class VoronoiId : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_0[0x10];
    via::vec3 minpos; // 0x10
    char pad_2c[0x10];
}; // Size: 0x3c
#pragma pack(pop)
