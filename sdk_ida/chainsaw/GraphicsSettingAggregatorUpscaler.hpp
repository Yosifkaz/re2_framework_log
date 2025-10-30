#pragma once
#include ".\GraphicsSettingAggregatorBase.hpp"
class chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR1;
class chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR2;
#pragma pack(push, 1)
class chainsaw::GraphicsSettingAggregatorUpscaler : public chainsaw::GraphicsSettingAggregatorBase {
public:
    char pad_12[0x6];
    chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR1* _RefUpscalingQualityFSR1; // 0x18
    chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR2* _RefUpscalingQualityFSR2; // 0x20
    int32_t _RequestedUpscalingType; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
