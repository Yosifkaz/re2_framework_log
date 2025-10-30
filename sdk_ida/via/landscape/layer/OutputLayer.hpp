#pragma once
#include "..\..\..\System\Enum.hpp"
#include ".\LandformBaseLayer.hpp"
#pragma pack(push, 1)
class via::landscape::layer::OutputLayer : public via::landscape::layer::LandformBaseLayer {
public:
    class OutputPipelineStateType__ {
    }; // Size: 0x0

    class OutputPipelineStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_80[0x80];
}; // Size: 0x100
#pragma pack(pop)
