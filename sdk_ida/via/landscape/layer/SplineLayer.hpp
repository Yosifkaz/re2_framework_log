#pragma once
#include "..\..\..\System\Enum.hpp"
#include ".\LandformBaseLayer.hpp"
#pragma pack(push, 1)
class via::landscape::layer::SplineLayer : public via::landscape::layer::LandformBaseLayer {
public:
    class SplinePipelineStateType__ {
    }; // Size: 0x0

    class SplinePipelineStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_80[0x100];
}; // Size: 0x180
#pragma pack(pop)
