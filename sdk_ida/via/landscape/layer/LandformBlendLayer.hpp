#pragma once
#include "..\..\..\System\Enum.hpp"
#include ".\LandformBaseLayer.hpp"
#pragma pack(push, 1)
class via::landscape::layer::LandformBlendLayer : public via::landscape::layer::LandformBaseLayer {
public:
    class BlendLayerPipelineStateType__ {
    }; // Size: 0x0

    class BlendLayerPipelineStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_80[0x38];
}; // Size: 0xb8
#pragma pack(pop)
