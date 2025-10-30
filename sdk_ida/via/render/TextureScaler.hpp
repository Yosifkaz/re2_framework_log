#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::TextureScaler : public via::render::RenderEntity {
public:
    class ScalingMethodType__ {
    }; // Size: 0x0

    class DebugDrawModeType__ {
    }; // Size: 0x0

    class ScalingMethodType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DebugDrawModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x48];
}; // Size: 0x4e0
#pragma pack(pop)
