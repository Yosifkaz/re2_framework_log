#pragma once
#include ".\GraphicsSettingAggregatorBase.hpp"
class chainsaw::GraphicsSettingElementApplierTextureQuality;
class chainsaw::GraphicsSettingElementApplierTextureStreamingPoolSize;
#pragma pack(push, 1)
class chainsaw::GraphicsSettingsAggregtorTexture : public chainsaw::GraphicsSettingAggregatorBase {
public:
    char pad_12[0x6];
    chainsaw::GraphicsSettingElementApplierTextureQuality* _RefTextureQuality; // 0x18
    chainsaw::GraphicsSettingElementApplierTextureStreamingPoolSize* _RefStreamingPoolSize; // 0x20
}; // Size: 0x28
#pragma pack(pop)
