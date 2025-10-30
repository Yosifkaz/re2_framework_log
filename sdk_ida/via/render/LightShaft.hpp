#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::LightShaft : public via::render::RenderEntity {
public:
    class LightShaftType__ {
    }; // Size: 0x0

    class LightShaftType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x3f8];
}; // Size: 0x890
#pragma pack(pop)
