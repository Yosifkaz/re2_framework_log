#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::ExperimentalRayTrace : public via::render::RenderEntity {
public:
    class Raytracing__ {
    }; // Size: 0x0

    class Bounce__ {
    }; // Size: 0x0

    class Spp__ {
    }; // Size: 0x0

    class LightSelection__ {
    }; // Size: 0x0

    class RayTracingResolution__ {
    }; // Size: 0x0

    class RayTracingDenoiserDebugView__ {
    }; // Size: 0x0

    class RayTracingFeature__ {
    }; // Size: 0x0

    class RayTracingSamplingPattern__ {
    }; // Size: 0x0

    class GuideMapResolution__ {
    }; // Size: 0x0

    class VFXSpecularDenoiserFlag__ {
    }; // Size: 0x0

    class VFXMedianFilter__ {
    }; // Size: 0x0

    class VFXResolution__ {
    }; // Size: 0x0

    class VFXShadowType__ {
    }; // Size: 0x0

    class RayTracingResoultion__ {
    }; // Size: 0x0

    class Bounce : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GuideMapResolution : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LightSelection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Spp : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VFXMedianFilter : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VFXShadowType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Raytracing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayTracingResolution : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayTracingDenoiserDebugView : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayTracingFeature : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayTracingResoultion : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayTracingSamplingPattern : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VFXResolution : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VFXSpecularDenoiserFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x178];
}; // Size: 0x610
#pragma pack(pop)
