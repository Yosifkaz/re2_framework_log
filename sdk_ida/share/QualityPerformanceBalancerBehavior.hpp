#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class share::QualityPerformanceBalancerBehavior : public share::AppBehaviorBase {
public:
    float _CpuSpeedupThreadold; // 0x50
    float _CpuQualityupThreshold; // 0x54
    int32_t _CpuControlThresholdFrameCount; // 0x58
    float _GpuSpeedupThreadold; // 0x5c
    float _GpuQualityupThreshold; // 0x60
    int32_t _GpuControlThresholdFrameCount; // 0x64
}; // Size: 0x68
#pragma pack(pop)
