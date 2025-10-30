#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::LightOptimizer_;
#pragma pack(push, 1)
class chainsaw::VolumeOccludeeManager : public AppSingletonBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::LightOptimizer_* OptimizerList; // 0x10
    int32_t SuppressOcclusionCullingCutCount; // 0x18
    int32_t CurrentPhase; // 0x1c
    int32_t NestLevel; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
