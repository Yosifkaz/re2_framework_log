#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::DepthOfField : public via::Component {
public:
    class DepthOfFieldType__ {
    }; // Size: 0x0

    class DepthOfFieldBokehControl__ {
    }; // Size: 0x0

    class CircularDOFKernelRadius__ {
    }; // Size: 0x0

    class BaseResolutionOverride__ {
    }; // Size: 0x0

    class DepthOfFieldType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DepthOfFieldBokehControl : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BaseResolutionOverride : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CircularDOFKernelRadius : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x28];
}; // Size: 0x58
#pragma pack(pop)
