#pragma once
#include ".\GraphicsSettingAggregatorBase.hpp"
class chainsaw::GraphicsSettingElementApplierShadowDynamicShadowEnable;
class chainsaw::GraphicsSettingElementApplierShadowQuality;
class chainsaw::GraphicsSettingElementApplierShadowCache;
class chainsaw::GraphicsSettingElementApplierShadowContactShadowEnable;
#pragma pack(push, 1)
class chainsaw::GraphicsSettingAggregatorShadow : public chainsaw::GraphicsSettingAggregatorBase {
public:
    char pad_12[0x6];
    chainsaw::GraphicsSettingElementApplierShadowQuality* _Quality; // 0x18
    chainsaw::GraphicsSettingElementApplierShadowCache* _Cache; // 0x20
    chainsaw::GraphicsSettingElementApplierShadowDynamicShadowEnable* _DynamicShadowEnable; // 0x28
    chainsaw::GraphicsSettingElementApplierShadowContactShadowEnable* _ContactShadowEnable; // 0x30
}; // Size: 0x38
#pragma pack(pop)
