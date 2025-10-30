#pragma once
#include ".\GraphicsSettingAggregatorBase.hpp"
class chainsaw::GraphicsSettingElementApplierFrameRate;
class chainsaw::GraphicsSettingElementApplierFrameRule;
#pragma pack(push, 1)
class chainsaw::GraphicsSettingAggregatorFrameRate : public chainsaw::GraphicsSettingAggregatorBase {
public:
    char pad_12[0x6];
    chainsaw::GraphicsSettingElementApplierFrameRate* _FrameRate; // 0x18
    chainsaw::GraphicsSettingElementApplierFrameRule* _FrameRule; // 0x20
}; // Size: 0x28
#pragma pack(pop)
