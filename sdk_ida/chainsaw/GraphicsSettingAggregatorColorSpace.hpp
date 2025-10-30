#pragma once
#include ".\GraphicsSettingAggregatorBase.hpp"
class chainsaw::GraphicsSettingElementApplierColorSpace;
class chainsaw::GraphicsSettingElementApplierHDR;
#pragma pack(push, 1)
class chainsaw::GraphicsSettingAggregatorColorSpace : public chainsaw::GraphicsSettingAggregatorBase {
public:
    char pad_12[0x6];
    chainsaw::GraphicsSettingElementApplierHDR* _RefHDR; // 0x18
    chainsaw::GraphicsSettingElementApplierColorSpace* _RefColorSpace; // 0x20
}; // Size: 0x28
#pragma pack(pop)
