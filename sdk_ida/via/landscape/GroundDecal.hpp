#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::landscape::GroundDecal : public via::Component {
public:
    class Priority__ {
    }; // Size: 0x0

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x18];
}; // Size: 0x48
#pragma pack(pop)
