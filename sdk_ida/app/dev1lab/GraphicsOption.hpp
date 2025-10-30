#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class app::dev1lab::GraphicsOption : public via::clr::ManagedObject {
public:
    class ID__ {
    }; // Size: 0x0

    class IDComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class ImageQuality_Value__ {
    }; // Size: 0x0

    class FrameRateType__ {
    }; // Size: 0x0

    class ColorSpaceType__ {
    }; // Size: 0x0

    class TextureQualityType__ {
    }; // Size: 0x0

    class AmbientOcclusionType__ {
    }; // Size: 0x0

    class ParamOnOff__ {
    }; // Size: 0x0

    class ID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ParamOnOff : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ImageQuality_Value : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AmbientOcclusionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextureQualityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FrameRateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ColorSpaceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
