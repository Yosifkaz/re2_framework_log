#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::VolumetricFogControl : public via::Component {
public:
    class TextureSize__ {
    }; // Size: 0x0

    class IntegrationType__ {
    }; // Size: 0x0

    class ShadowQuality__ {
    }; // Size: 0x0

    class JitterNoiseType__ {
    }; // Size: 0x0

    class DebugView__ {
    }; // Size: 0x0

    class DebugView : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IntegrationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShadowQuality : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextureSize : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JitterNoiseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)
