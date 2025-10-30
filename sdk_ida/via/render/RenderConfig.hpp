#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::RenderConfig : public via::clr::ManagedObject {
public:
    class RenderingMethod__ {
    }; // Size: 0x0

    class FramerateType__ {
    }; // Size: 0x0

    class AntiAliasingType__ {
    }; // Size: 0x0

    class DeinterlaceType__ {
    }; // Size: 0x0

    class UpscaleAlgorithm__ {
    }; // Size: 0x0

    class OptionSetting__ {
    }; // Size: 0x0

    class Quality__ {
    }; // Size: 0x0

    class LensDistortionSetting__ {
    }; // Size: 0x0

    class SharpnessType__ {
    }; // Size: 0x0

    class DownsamplerType__ {
    }; // Size: 0x0

    class VRSType__ {
    }; // Size: 0x0

    class StrandShadingQuality__ {
    }; // Size: 0x0

    class DeinterlaceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LensDistortionSetting : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StrandShadingQuality : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Quality : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class UpscaleAlgorithm : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FramerateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AntiAliasingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SharpnessType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DownsamplerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OptionSetting : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VRSType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RenderingMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0xe8];
}; // Size: 0xf8
#pragma pack(pop)
