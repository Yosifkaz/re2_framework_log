#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::Wrinkle : public via::render::RenderEntity {
public:
    class CalcMode__ {
    }; // Size: 0x0

    class CalcMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x128];
}; // Size: 0x5c0
#pragma pack(pop)
