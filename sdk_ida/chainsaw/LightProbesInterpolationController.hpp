#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::LightProbesInterpolatable;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::LightProbesInterpolationController : public chainsaw::AppBehaviorBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _Flag; // 0x50
    float _LightningBlendRate; // 0x70
    bool _IsOverrideTimeline; // 0x74
    char pad_75[0x3];
    float _TimelineBlendRate; // 0x78
    float _CurrentBlendRate; // 0x7c
    chainsaw::Timer* _BlendTimer; // 0x80
}; // Size: 0x88
#pragma pack(pop)
