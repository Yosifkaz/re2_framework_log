#pragma once
#include "..\AppSingletonBase.hpp"
class share::QualityPerformanceBalancer;
#pragma pack(push, 1)
class share::CpuQualityPerformanceBalancer : public AppSingletonBase {
public:
    share::QualityPerformanceBalancer* Balancer; // 0x10
}; // Size: 0x18
#pragma pack(pop)
