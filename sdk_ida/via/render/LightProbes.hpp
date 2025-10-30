#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::render::LightProbes : public via::Component {
public:
    class LightProbesType__ {
    }; // Size: 0x0

    class LightProbesPriority__ {
    }; // Size: 0x0

    class LightProbesMerge__ {
    }; // Size: 0x0

    class LightProbesType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LightProbesPriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LightProbesMerge : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x220];
}; // Size: 0x250
#pragma pack(pop)
