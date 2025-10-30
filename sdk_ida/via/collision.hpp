#pragma once
#include ".\vec3.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::collision {
public:
    class Contact {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
        char pad_2c[0x4];
        float distance; // 0x30
        float toi; // 0x34
        uint32_t id; // 0x38
        bool find; // 0x3c
    }; // Size: 0x3d

    class Axis__ {
    }; // Size: 0x0

    class Axis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class detail {
    }; // Size: 0x0

}; // Size: 0x0
#pragma pack(pop)
