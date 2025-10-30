#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::Stamp : public via::render::RenderEntity {
public:
    class StampBlendMethod__ {
    }; // Size: 0x0

    class StampChannelMask__ {
    }; // Size: 0x0

    class TargetUV__ {
    }; // Size: 0x0

    class RasterMode__ {
    }; // Size: 0x0

    class RasterMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetUV : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StampBlendMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StampChannelMask : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x1278];
}; // Size: 0x1710
#pragma pack(pop)
